#
# starter-debugger - configure.ac
#
# Copyright (C) 2026 Christian Brunello <brncrs@gmail.com>
#
# This program is free software: you can redistribute it and/or modify
# it under the terms of the GNU General Public License as published by
# the Free Software Foundation, either version 3 of the License, or
# (at your option) any later version.
#
# This program is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
# GNU General Public License for more details.
#
# You should have received a copy of the GNU General Public License
# along with this program.  If not, see <https://www.gnu.org/licenses/>.
# Process this file with autoconf to produce configure.

AC_INIT([starter-debugger], [0.1.0], [startercontroller@gmail.com],
        [starter-debugger],
        [https://starter-project.org])
AC_CONFIG_SRCDIR([src/main.c])
AC_CONFIG_HEADERS([src/config.h])
AC_CONFIG_MACRO_DIRS([m4])

AM_INIT_AUTOMAKE([-Wall -Werror dist-xz])
AM_SILENT_RULES([yes])

AC_PROG_CC
AM_PROG_AR

# Parser tools for cmd.y / lex.l. Autoconf's AC_PROG_YACC does not fail when
# no generator exists (it leaves YACC=yacc); AC_PROG_LEX sets LEX=: if missing.
AC_PROG_YACC
AS_CASE([$YACC],
  [yacc],
  [AC_CHECK_PROG([ST_HAVE_YACC], [yacc], [yes], [no])
   AS_IF([test "x$ST_HAVE_YACC" != "xyes"],
     [AC_MSG_ERROR([bison or yacc not found. Install bison and try again.])])])
# ylwrap expects yacc-style y.tab.*; -Wno-yacc silences %define warnings.
AC_CHECK_PROGS([BISON], [bison])
AS_IF([test -n "$BISON"], [YACC="$BISON -y -Wno-yacc"])

AC_PROG_LEX([noyywrap])
AS_IF([test "x$LEX" = "x:" || test "x$LEX" = "x"],
  [AC_MSG_ERROR([flex/lex not found. Install flex and try again.])])

LT_INIT

PKG_PROG_PKG_CONFIG

PKG_CHECK_MODULES([GLIB], [glib-2.0 >= 2.44 gobject-2.0 >= 2.44 gio-2.0 >= 2.44])

AC_CHECK_LIB([readline], [readline], [],
  [AC_MSG_ERROR([libreadline is required])])
AC_CHECK_HEADERS([readline/readline.h readline/history.h], [],
  [AC_MSG_ERROR([readline headers not found])])

AC_PATH_PROG([MAKEINFO], [makeinfo], [no])
AS_IF([test "x$MAKEINFO" = "xno"],
  [AC_MSG_ERROR([makeinfo not found. Install texinfo and try again.])])

GETTEXT_PACKAGE=starter-debugger
AC_SUBST([GETTEXT_PACKAGE])
AC_DEFINE_UNQUOTED([GETTEXT_PACKAGE], ["$GETTEXT_PACKAGE"],
  [The gettext translation domain.])
AM_GNU_GETTEXT_VERSION([0.21])
AM_GNU_GETTEXT([external])

ST_DBG_CFLAGS="$GLIB_CFLAGS"
ST_DBG_LIBS="$GLIB_LIBS"

AC_SUBST(ST_DBG_CFLAGS)
AC_SUBST(ST_DBG_LIBS)

AC_CONFIG_FILES([
  Makefile
  src/Makefile
  examples/Makefile
  test/Makefile
  doc/Makefile
  po/Makefile.in
])

AC_OUTPUT
