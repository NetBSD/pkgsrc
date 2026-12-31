$NetBSD: patch-textline__r2.cc,v 1.1 2026/12/31 23:25:00 kim Exp $

code2 is a Unicode value, and may be larger than what isalpha(3) and
isupper(3) accept.  NetBSD aborts the program then.

--- textline_r2.cc.orig	2024-01-07 12:52:51.000000000 +0000
+++ textline_r2.cc
@@ -412,8 +412,8 @@ void Textline::recognize2( const Charset
           int code2 = c2.guess( 0 ).code;
           int code2b = UCS::base_letter( code2 );
           if( !code2b && code2 >= 128 ) continue;
-          if( ( std::isalpha( code2 ) && 4 * b1.height() > 5 * c2.height() ) ||
-              ( std::isupper( code2 ) && Ocrad::similar( b1.height(), c2.height(), 10 ) ) ||
+          if( ( code2 < 128 && std::isalpha( code2 ) && 4 * b1.height() > 5 * c2.height() ) ||
+              ( code2 < 128 && std::isupper( code2 ) && Ocrad::similar( b1.height(), c2.height(), 10 ) ) ||
               ( std::isalpha( code2b ) && 4 * c1.height() > 5 * c2.height() ) ||
               ( std::isupper( code2b ) && Ocrad::similar( c1.height(), c2.height(), 10 ) ) )
             { c1.insert_guess( 0, UCS::toupper( code ), 1 ); break; }
