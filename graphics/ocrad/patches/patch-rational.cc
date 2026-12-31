$NetBSD: patch-rational.cc,v 1.1 2026/12/31 23:25:00 kim Exp $

Do not pass negative values to isspace(3) and isdigit(3).

--- rational.cc.orig	2024-01-02 00:08:40.000000000 +0000
+++ rational.cc
@@ -161,12 +161,12 @@ int Rational::parse( const char * const
   int c = 0;
   bool minus = false;
 
-  while( std::isspace( s[c] ) ) ++c;
+  while( std::isspace( (unsigned char)s[c] ) ) ++c;
   if( s[c] == '+' ) ++c;
   else if( s[c] == '-' ) { ++c; minus = true; }
-  if( !std::isdigit( s[c] ) && s[c] != '.' ) return 0;
+  if( !std::isdigit( (unsigned char)s[c] ) && s[c] != '.' ) return 0;
 
-  while( std::isdigit( s[c] ) )
+  while( std::isdigit( (unsigned char)s[c] ) )
     {
     if( ( LLONG_MAX - (s[c] - '0') ) / 10 < n ) return 0;
     n = (n * 10) + (s[c] - '0'); ++c;
@@ -174,8 +174,8 @@ int Rational::parse( const char * const
 
   if( s[c] == '.' )
     {
-    ++c; if( !std::isdigit( s[c] ) ) return 0;
-    while( std::isdigit( s[c] ) )
+    ++c; if( !std::isdigit( (unsigned char)s[c] ) ) return 0;
+    while( std::isdigit( (unsigned char)s[c] ) )
       {
       if( ( LLONG_MAX - (s[c] - '0') ) / 10 < n || LLONG_MAX / 10 < d )
         return 0;
@@ -185,7 +185,7 @@ int Rational::parse( const char * const
   else if( s[c] == '/' )
     {
     ++c; d = 0;
-    while( std::isdigit( s[c] ) )
+    while( std::isdigit( (unsigned char)s[c] ) )
       {
       if( ( LLONG_MAX - (s[c] - '0') ) / 10 < d ) return 0;
       d = (d * 10) + (s[c] - '0'); ++c;
