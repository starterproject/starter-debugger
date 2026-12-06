#
# starter-debugger - test/Makefile.am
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

AM_CFLAGS = $(ST_DBG_CFLAGS) -I$(top_srcdir)/src -I$(top_srcdir)/test \
	-I$(builddir) -DLOCALEDIR=\"$(localedir)\"
AM_LDFLAGS = $(ST_DBG_LIBS) $(LIBINTL) -lreadline

# Keep unit tests on the English (msgid) catalog.
TESTS_ENVIRONMENT = LANG=C LC_ALL=C

TESTS = test-debugger
check_PROGRAMS = $(TESTS)

DEBUG_XML = $(top_srcdir)/data/dbus/org.starter.Core.Debug.xml
BUILT_SOURCES = debug-introspection.inc
CLEANFILES = debug-introspection.inc
EXTRA_DIST = $(DEBUG_XML)

debug-introspection.inc: $(DEBUG_XML)
	$(AM_V_GEN)$(SED) -e 's/\\/\\\\/g' -e 's/"/\\"/g' -e 's/^/"/' -e 's/$$/\\n"/' \
	  $(DEBUG_XML) > $@

# Fail the suite if sibling core XML drifts (workspace layout).
check-local: check-debug-xml-sync
check-debug-xml-sync:
	@core_xml="$(top_srcdir)/../core/data/dbus/org.starter.Core.Debug.xml"; \
	if test -f "$$core_xml"; then \
	  diff -u "$(DEBUG_XML)" "$$core_xml" || \
	    { echo "ERROR: debugger Debug.xml out of sync with core"; exit 1; }; \
	else \
	  echo "SKIP check-debug-xml-sync (no sibling core tree)"; \
	fi

# Reuse objects built for starter-debugger (session/builtins/parser).
SRC_OBJS = \
	$(top_builddir)/src/starter_debugger-session.o \
	$(top_builddir)/src/starter_debugger-builtins.o \
	$(top_builddir)/src/starter_debugger-cmd-exec.o \
	$(top_builddir)/src/starter_debugger-cmd.o \
	$(top_builddir)/src/starter_debugger-lex.o

test_debugger_SOURCES = test-debugger.c mock-debug-server.c mock-debug-server.h
test_debugger_CFLAGS = $(AM_CFLAGS)
test_debugger_LDADD = $(SRC_OBJS) $(AM_LDFLAGS)
test_debugger_DEPENDENCIES = $(SRC_OBJS) debug-introspection.inc
test_debugger-mock-debug-server.$(OBJEXT): debug-introspection.inc

$(top_builddir)/src/starter_debugger-session.o \
$(top_builddir)/src/starter_debugger-builtins.o \
$(top_builddir)/src/starter_debugger-cmd-exec.o \
$(top_builddir)/src/starter_debugger-cmd.o \
$(top_builddir)/src/starter_debugger-lex.o:
	$(MAKE) -C $(top_builddir)/src
