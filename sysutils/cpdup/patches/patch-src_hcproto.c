$NetBSD: patch-src_hcproto.c,v 1.1 2026/12/05 13:30:44 wiz Exp $

Backport patches from upstream removing calls to bzero() bcopy() bcmp() and 
strlcmp(). Means that eg. Linux does not need to depend on libbsd.

--- src/hcproto.c.orig	2026-12-02 02:23:38.712868534 +0000
+++ src/hcproto.c
@@ -141,7 +141,7 @@ hc_hello(struct HostConf *hc)
     char hostbuf[256];
     int error;
 
-    bzero(hostbuf, sizeof(hostbuf));
+    memset(hostbuf, 0, sizeof(hostbuf));
     if (gethostname(hostbuf, sizeof(hostbuf) - 1) < 0)
 	return(-1);
     if (hostbuf[0] == 0)
@@ -202,7 +202,7 @@ rc_hello(hctransaction_t trans, struct HCHead *head)
 	    UseCpFile = strdup(HCC_STRING(item));
     }
 
-    bzero(hostbuf, sizeof(hostbuf));
+    memset(hostbuf, 0, sizeof(hostbuf));
     if (gethostname(hostbuf, sizeof(hostbuf) - 1) < 0)
 	return(-1);
     if (hostbuf[0] == 0)
@@ -257,7 +257,7 @@ hc_decode_stat(hctransaction_t trans, struct stat *st,
 {
     struct HCLeaf *item;
 
-    bzero(st, sizeof(*st));
+    memset(st, 0, sizeof(*st));
     FOR_EACH_ITEM(item, trans, head)
 	hc_decode_stat_item(st, item);
     return(0);
@@ -481,7 +481,8 @@ hc_readdir(struct HostConf *hc, DIR *dir, struct stat 
 
 	if ((sysden = readdir(dir)) == NULL)
 	    return (NULL);
-	strlcpy(denbuf.d_name, sysden->d_name, MAXNAMLEN + 1);
+	strncpy(denbuf.d_name, sysden->d_name, sizeof(denbuf.d_name) - 1);
+	denbuf.d_name[sizeof(denbuf.d_name) - 1] = '\0';
 	return (&denbuf);
     }
 
@@ -500,8 +501,10 @@ hc_readdir(struct HostConf *hc, DIR *dir, struct stat 
 	    return (NULL);	/* XXX errno */
 	den->d_name[0] = 0;
 	FOR_EACH_ITEM(item, trans, head) {
-	    if (item->leafid == LC_PATH1)
-		strlcpy(den->d_name, HCC_STRING(item), MAXNAMLEN + 1);
+	    if (item->leafid == LC_PATH1) {
+		strncpy(den->d_name, HCC_STRING(item), sizeof(den->d_name) - 1);
+		den->d_name[sizeof(den->d_name) - 1] = '\0';
+	    }
 	}
 	return (den->d_name[0] ? den : NULL);
     }
@@ -510,10 +513,11 @@ hc_readdir(struct HostConf *hc, DIR *dir, struct stat 
     denbuf.d_name[0] = 0;
     head = (void *)dir;
     *statpp = malloc(sizeof(struct stat));
-    bzero(*statpp, sizeof(struct stat));
+    memset(*statpp, 0, sizeof(struct stat));
     while ((item = hcc_nextchaineditem(hc, head)) != NULL) {
 	if (item->leafid == LC_PATH1) {  /* this must be the last item */
-	    strlcpy(denbuf.d_name, HCC_STRING(item), MAXNAMLEN + 1);
+	    strncpy(denbuf.d_name, HCC_STRING(item), sizeof(denbuf.d_name) - 1);
+	    denbuf.d_name[sizeof(denbuf.d_name) - 1] = '\0';
 	    break;
 	} else {
 	    stat_ok = 1;
@@ -887,7 +891,7 @@ hc_read(struct HostConf *hc, int fd, void *buf, size_t
 	    }
 	    else
 		head->magic = 0;  /* all bytes used up */
-	    bcopy((char *)HCC_BINARYDATA(item) + offset, buf, x);
+	    memcpy(buf, (char *)HCC_BINARYDATA(item) + offset, x);
 	    buf = (char *)buf + x;
 	    bytes -= (size_t)x;
 	    r += x;
@@ -913,7 +917,7 @@ hc_read(struct HostConf *hc, int fd, void *buf, size_t
 		    x = item->bytes - sizeof(*item);
 		    if (x > (int)bytes)
 			x = (int)bytes;
-		    bcopy(HCC_BINARYDATA(item), buf, x);
+		    memcpy(buf, HCC_BINARYDATA(item), x);
 		    buf = (char *)buf + x;
 		    bytes -= (size_t)x;
 		    r += x;
@@ -1665,7 +1669,7 @@ hc_readlink(struct HostConf *hc, const char *path, cha
 		r = 0;
 	    if (r > bufsiz)
 		r = bufsiz;
-	    bcopy(HCC_BINARYDATA(item), buf, r);
+	    memcpy(buf, HCC_BINARYDATA(item), r);
 	}
     }
     return(r);
@@ -1901,7 +1905,7 @@ rc_utimes(hctransaction_t trans, struct HCHead *head)
     struct timeval times[2];
     const char *path;
 
-    bzero(times, sizeof(times));
+    memset(times, 0, sizeof(times));
     path = NULL;
 
     FOR_EACH_ITEM(item, trans, head) {
