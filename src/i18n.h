/*
 * starter-debugger - i18n.h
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

#ifndef ST_DBG_I18N_H_INCLUDED
#define ST_DBG_I18N_H_INCLUDED

#include "config.h"

#include <libintl.h>

/* UI messages and help descriptions only.  Command keywords stay English. */
#define _(String) gettext (String)
#define N_(String) (String)

#endif /* ST_DBG_I18N_H_INCLUDED */
