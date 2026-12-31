$NetBSD: patch-ucs.cc,v 1.1 2026/12/31 23:25:00 kim Exp $

Merged characters have negative codes, which are not valid for isalpha(3)
and the like.  NetBSD aborts the program then.

--- ucs.cc.orig	2024-01-07 12:32:47.000000000 +0000
+++ ucs.cc
@@ -169,7 +169,7 @@ bool UCS::isalnum( const int code )
 
 bool UCS::isalpha( const int code )
   {
-  return ( ( code < 128 && std::isalpha( code ) ) || base_letter( code ) );
+  return ( ( code >= 0 && code < 128 && std::isalpha( code ) ) || base_letter( code ) );
   }
 
 
@@ -188,7 +188,7 @@ bool UCS::ishigh( const int code )
 
 bool UCS::islower( const int code )
   {
-  if( code < 128 && std::islower( code ) ) return true;
+  if( code >= 0 && code < 128 && std::islower( code ) ) return true;
   const int base = base_letter( code );
   return ( base && std::islower( base ) );
   }
@@ -211,7 +211,7 @@ bool UCS::islower_ambiguous( const int c
 
 bool UCS::islower_small( const int code )
   {
-  if( code >= 128 || !std::islower( code ) ) return false;
+  if( code < 0 || code >= 128 || !std::islower( code ) ) return false;
   switch( code )
     {
     case 'a': case 'c': case 'e': case 'm': case 'n': case 'o': case 'r':
@@ -223,7 +223,7 @@ bool UCS::islower_small( const int code
 
 bool UCS::islower_small_ambiguous( const int code )
   {
-  if( code >= 128 || !std::islower( code ) ) return false;
+  if( code < 0 || code >= 128 || !std::islower( code ) ) return false;
   switch( code )
     {
     case 'c': case 'o': case 's': case 'u': case 'v': case 'w':
@@ -235,13 +235,13 @@ bool UCS::islower_small_ambiguous( const
 
 bool UCS::isspace( const int code )
   {
-  return ( code < 128 && std::isspace( code ) ) || code == 0xA0;
+  return ( code >= 0 && code < 128 && std::isspace( code ) ) || code == 0xA0;
   }
 
 
 bool UCS::isupper( const int code )
   {
-  if( code < 128 && std::isupper( code ) ) return true;
+  if( code >= 0 && code < 128 && std::isupper( code ) ) return true;
   const int base = base_letter( code );
   return ( base && std::isupper( base ) );
   }
@@ -249,7 +249,7 @@ bool UCS::isupper( const int code )
 
 bool UCS::isupper_normal_width( const int code )
   {
-  if( code >= 128 || !std::isupper( code ) ) return false;
+  if( code < 0 || code >= 128 || !std::isupper( code ) ) return false;
   switch( code )
     {
     case 'I': case 'J': case 'L': case 'M': case 'Q': case 'W': return false;
@@ -260,7 +260,7 @@ bool UCS::isupper_normal_width( const in
 
 bool UCS::isvowel( int code )
   {
-  if( code >= 128 ) code = base_letter( code );
+  if( code < 0 || code >= 128 ) code = base_letter( code );
   if( !code || !std::isalpha( code ) ) return false;
   code = std::tolower( code );
   return ( code == 'a' || code == 'e' || code == 'i' ||
@@ -410,7 +410,7 @@ int UCS::to_nearest_upper_num( const int
 
 int UCS::toupper( const int code )
   {
-  if( code < 128 ) return std::toupper( code );
+  if( code >= 0 && code < 128 ) return std::toupper( code );
   switch( code )
     {
     case SAGRAVE: return CAGRAVE;
