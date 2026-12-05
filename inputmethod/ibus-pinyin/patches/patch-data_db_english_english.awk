$NetBSD: patch-data_db_english_english.awk,v 1.1 2026/12/05 17:15:15 wiz Exp $

Use single quotes for SQL string literals so the generated SQL is
accepted by SQLite compiled without double-quoted string support
(SQLITE_DQS=0).

--- data/db/english/english.awk.orig
+++ data/db/english/english.awk
@@ -16,7 +16,7 @@
 }
 
     # Insert data into english table
-    {   printf "INSERT INTO english (word, freq) VALUES (\"%s\", \"%f\");\n", $1, $2}
+    {   printf "INSERT INTO english (word, freq) VALUES ('%s', '%f');\n", $1, $2}
 
     #quit sqlite3
 END {
