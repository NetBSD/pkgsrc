$NetBSD: patch-tests_test__agatesql.py,v 1.2 2026/12/09 09:08:51 adam Exp $

Cratedb python module is not a part of pkgsrc.
That's why one test is disabled.

--- tests/test_agatesql.py.orig	2025-12-15 18:45:29.000000000 +0000
+++ tests/test_agatesql.py
@@ -168,7 +168,7 @@ class TestSQL(agate.AgateTestCase):
     def test_to_sql_create_statement_with_dialects(self):
         # Can test 'ingres' if:
         # pip install git+https://github.com/clach04/ingres_sa_dialect.git
-        for dialect in ('crate', 'mssql', 'mysql', 'oracle', 'postgresql', 'sqlite'):
+        for dialect in ('mssql', 'mysql', 'oracle', 'postgresql', 'sqlite'):
             self.table.to_sql_create_statement('test_table', dialect=dialect)
 
     def test_to_sql_create_statement_zero_width(self):
