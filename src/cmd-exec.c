/*
 * starter-debugger - cmd-exec.c
 *
 * Copyright (C) 2026 Christian Brunello <brncrs@gmail.com>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include "cmd-exec.h"

#include <string.h>

#include "builtins.h"

/* From flex / bison. */
typedef struct yy_buffer_state *YY_BUFFER_STATE;
extern YY_BUFFER_STATE yy_scan_string (const char *str);
extern void yy_delete_buffer (YY_BUFFER_STATE buffer);
extern int yyparse (void);
extern STDbgExec *st_dbg_yy_exec;

gboolean
st_dbg_exec_in_parse (STDbgExec * exec)
{
  g_return_val_if_fail (exec != NULL, FALSE);
  return exec->parse_depth > 0;
}

static void
drain_pending_sources (STDbgExec * exec)
{
  if (exec->pending_sources == NULL || exec->draining_sources)
    return;

  exec->draining_sources = TRUE;
  while (!g_queue_is_empty (exec->pending_sources))
    {
      gchar *path = g_queue_pop_head (exec->pending_sources);

      /* Nested exec_line may try to drain again; guard skips until we finish. */
      st_dbg_cmd_source (exec, path);
      g_free (path);
    }
  g_queue_free (exec->pending_sources);
  exec->pending_sources = NULL;
  exec->draining_sources = FALSE;
}

gboolean
st_dbg_exec_line (STDbgExec * exec, const gchar * line)
{
  YY_BUFFER_STATE buf;
  int rc;

  g_return_val_if_fail (exec != NULL, FALSE);

  if (line == NULL)
    return TRUE;

  while (*line == ' ' || *line == '\t')
    line++;

  if (*line == '\0' || *line == '#')
    return TRUE;

  exec->parse_depth++;
  st_dbg_yy_exec = exec;
  buf = yy_scan_string (line);
  rc = yyparse ();
  yy_delete_buffer (buf);
  exec->parse_depth--;
  if (exec->parse_depth == 0)
    st_dbg_yy_exec = NULL;

  /* Nested `source` must not re-enter flex/bison; run after yyparse. */
  if (exec->parse_depth == 0)
    drain_pending_sources (exec);

  return rc == 0;
}
