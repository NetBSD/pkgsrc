$NetBSD: patch-user__filter.cc,v 1.1 2026/12/31 23:25:00 kim Exp $

Do not pass negative values to isspace(3).

--- user_filter.cc.orig	2024-01-06 21:51:13.000000000 +0000
+++ user_filter.cc
@@ -135,7 +135,7 @@ int User_filter::parse_char( const std::
   {
   int code = -1;
   const unsigned len = line.size();
-  while( i < len && std::isspace( line[i] ) ) ++i;	// strip spaces
+  while( i < len && std::isspace( (unsigned char)line[i] ) ) ++i;	// strip spaces
   if( i + 2 < len && line[i] == '\'' )
     {
     if( line[i+1] == '\\' )					// '\X'
@@ -160,7 +160,7 @@ int User_filter::parse_char( const std::
     }
   if( code >= 0 )
     {
-    while( i < len && std::isspace( line[i] ) ) ++i;	// strip spaces
+    while( i < len && std::isspace( (unsigned char)line[i] ) ) ++i;	// strip spaces
     if( i < len && line[i] != ',' && line[i] != '-' ) code = -1;
     }
   return code;
@@ -197,7 +197,7 @@ User_filter::User_filter( const char * c
     unsigned i = 0;					// index in line
     while( retval_ == 0 )				// parse
       {
-      while( i < line.size() && std::isspace( line[i] ) ) ++i;	// strip spaces
+      while( i < line.size() && std::isspace( (unsigned char)line[i] ) ) ++i;	// strip spaces
       if( i >= line.size() ) break;		// no more chars in line
       const unsigned char ch = line[i];
       if( ch == '[' )				// parse set
