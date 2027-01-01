$NetBSD: patch-third__party_cctz_src_time__zone__format.cc,v 1.1 2027/01/01 09:07:41 kim Exp $

The ctype(3) functions need an unsigned char or EOF. NetBSD 11 aborts on
other values.

https://github.com/google/cctz/commit/b62e6ec6325e1947ec8744dbff563f13cc518d7e

--- third_party/cctz/src/time_zone_format.cc.orig	2026-09-13 00:00:00.000000000 +0000
+++ third_party/cctz/src/time_zone_format.cc
@@ -51,6 +51,16 @@
 namespace detail {
 
 namespace {
+
+// The ctype functions have undefined behavior for negative char values,
+// so these helpers ensure the argument is always in the unsigned-char domain.
+bool isdigit(char ch) {
+  return std::isdigit(static_cast<unsigned char>(ch)) != 0;
+}
+
+bool isspace(char ch) {
+  return std::isspace(static_cast<unsigned char>(ch)) != 0;
+}
 
 #if !HAS_STRPTIME
 // Build a strptime() using C++11's std::get_time().
@@ -539,7 +549,7 @@
       bp = Format64(ep, 4, al.cs.year());
       result.append(bp, static_cast<std::size_t>(ep - bp));
       pending = cur += 2;
-    } else if (std::isdigit(*cur)) {
+    } else if (isdigit(*cur)) {
       // Possibly found %E#S or %E#f.
       int n = 0;
       if (const char* np = ParseInt(cur, 0, 0, 1024, &n)) {
@@ -609,7 +619,7 @@
 const char* ParseZone(const char* dp, std::string* zone) {
   zone->clear();
   if (dp != nullptr) {
-    while (*dp != '\0' && !std::isspace(*dp)) zone->push_back(*dp++);
+    while (*dp != '\0' && !isspace(*dp)) zone->push_back(*dp++);
     if (zone->empty()) dp = nullptr;
   }
   return dp;
@@ -691,7 +701,7 @@
   const char* data = input.c_str();  // NUL terminated
 
   // Skips leading whitespace.
-  while (std::isspace(*data)) ++data;
+  while (isspace(*data)) ++data;
 
   const year_t kyearmax = std::numeric_limits<year_t>::max();
   const year_t kyearmin = std::numeric_limits<year_t>::min();
@@ -725,9 +735,9 @@
 
   // Steps through format, one specifier at a time.
   while (data != nullptr && *fmt != '\0') {
-    if (std::isspace(*fmt)) {
-      while (std::isspace(*data)) ++data;
-      while (std::isspace(*++fmt)) continue;
+    if (isspace(*fmt)) {
+      while (isspace(*data)) ++data;
+      while (isspace(*++fmt)) continue;
       continue;
     }
 
@@ -852,7 +862,7 @@
           continue;
         }
         if (fmt[0] == '*' && fmt[1] == 'f') {
-          if (data != nullptr && std::isdigit(*data)) {
+          if (data != nullptr && isdigit(*data)) {
             data = ParseSubSeconds(data, &subseconds);
           }
           fmt += 2;
@@ -871,7 +881,7 @@
           fmt += 2;
           continue;
         }
-        if (std::isdigit(*fmt)) {
+        if (isdigit(*fmt)) {
           int n = 0;  // value ignored
           if (const char* np = ParseInt(fmt, 0, 0, 1024, &n)) {
             if (*np == 'S') {
@@ -883,7 +893,7 @@
               continue;
             }
             if (*np == 'f') {
-              if (data != nullptr && std::isdigit(*data)) {
+              if (data != nullptr && isdigit(*data)) {
                 data = ParseSubSeconds(data, &subseconds);
               }
               fmt = ++np;
@@ -932,7 +942,7 @@
   }
 
   // Skip any remaining whitespace.
-  while (std::isspace(*data)) ++data;
+  while (isspace(*data)) ++data;
 
   // parse() must consume the entire input string.
   if (*data != '\0') {
