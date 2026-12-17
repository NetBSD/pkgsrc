$NetBSD: patch-lib_krb5_principal.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Fix ctype(3) abuse.
https://github.com/heimdal/heimdal/issues/1111
https://github.com/heimdal/heimdal/commit/a142767598170bfdb6ec38dc2e5d38d773a64d24

--- lib/krb5/principal.c.orig	2022-11-15 17:24:40.000000000 +0000
+++ lib/krb5/principal.c
@@ -1398,8 +1398,8 @@ krb5_sname_to_principal(krb5_context con
 
 	/* Lower-case the hostname, because that's the convention */
 	for (cp = remote_host; *cp; cp++)
-	    if (isupper((int) (*cp)))
-		*cp = tolower((int) (*cp));
+	    if (isupper((unsigned char) (*cp)))
+		*cp = tolower((unsigned char) (*cp));
 
         /*
          * If there is only one name canon rule and it says to
@@ -1465,8 +1465,8 @@ static void
 tolower_str(char *s)
 {
     for (; *s != '\0'; s++) {
-        if (isupper(*s))
-            *s = tolower_ascii(*s);
+        if (isupper((unsigned char)*s))
+            *s = tolower_ascii((unsigned char)*s);
     }
 }
 
