$NetBSD: patch-src_buildargv.c,v 1.1 2026/12/10 11:33:33 nros Exp $

* include config.h so that HAVE_ALLOCA_H is defined
  fixes inplicit declaration of alloca on Solaris/Illumos

--- src/buildargv.c.orig	2026-12-09 21:02:17.491105298 +0000
+++ src/buildargv.c
@@ -25,6 +25,7 @@ Boston, MA 02111-1307, USA.  */
    from the above.  Some small adaption was made to include outside of
    libiberty.
 */
+#include <config.h>
 #include <ctype.h>
 #ifdef HAVE_ALLOCA_H
 #include <alloca.h>
