$NetBSD: patch-lib_gssapi_mech_gss__pname__to__uid.c,v 1.1 2026/12/17 06:09:28 riastradh Exp $

Use getpwnam_r instead of getpwnam if available for thread-safety.
https://mail-index.netbsd.org/source-changes/2017/09/08/msg088078.html

--- lib/gssapi/mech/gss_pname_to_uid.c.orig	2022-09-15 23:54:19.000000000 +0000
+++ lib/gssapi/mech/gss_pname_to_uid.c
@@ -148,12 +148,8 @@ gss_pname_to_uid(OM_uint32 *minor_status
     OM_uint32 major, tmpMinor;
     gss_buffer_desc localname = GSS_C_EMPTY_BUFFER;
     char *szLocalname;
-#ifdef POSIX_GETPWNAM_R
     char pwbuf[2048];
     struct passwd pw, *pwd;
-#else
-    struct passwd *pwd;
-#endif
 
     major = gss_localname(minor_status, pname, mech_type, &localname);
     if (GSS_ERROR(major))
@@ -173,12 +169,8 @@ gss_pname_to_uid(OM_uint32 *minor_status
     memcpy(szLocalname, localname.value, localname.length);
     szLocalname[localname.length] = '\0';
 
-#ifdef POSIX_GETPWNAM_R
-    if (getpwnam_r(szLocalname, &pw, pwbuf, sizeof(pwbuf), &pwd) != 0)
+    if (rk_getpwnam_r(szLocalname, &pw, pwbuf, sizeof(pwbuf), &pwd) != 0)
         pwd = NULL;
-#else
-    pwd = getpwnam(szLocalname);
-#endif
 
     gss_release_buffer(&tmpMinor, &localname);
     free(szLocalname);
