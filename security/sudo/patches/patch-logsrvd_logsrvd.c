$NetBSD: patch-logsrvd_logsrvd.c,v 1.1 2026/12/31 13:57:06 kim Exp $

Fix heap buffer overflow in sudo_logsrvd when reading from a TLS client.
https://github.com/sudo-project/sudo/commit/1d43b6f686a8f8bb98547f9e99520d6e9ec11372

Stop reading from a client whose RestartMessage failed.  A NULL pointer
dereference could follow, with the fix for CVE-2026-149763 in
logsrvd_local.c.
https://github.com/sudo-project/sudo/commit/fcc315fa7881651163af44155dc5c5f66a3cc729 (in part)

--- logsrvd/logsrvd.c.orig	2025-07-25 02:20:41.000000000 +0000
+++ logsrvd/logsrvd.c
@@ -597,11 +597,10 @@ handle_restart(RestartMessage *msg, uint
 	/* Successfully restarted. */
 	closure->state = RUNNING;
     } else {
-	/* Report error to client before closing the connection. */
+	/* Caller will send closure->errstr to client and drop connection. */
 	sudo_debug_printf(SUDO_DEBUG_WARN, "%s: unable to restart I/O log",
 	    __func__);
-	if (!schedule_error_message(closure->errstr, closure))
-	    ret = false;
+	ret = false;
     }
 
     debug_return_bool(ret);
@@ -1036,7 +1035,7 @@ client_msg_cb(int fd, int what, void *v)
 #if defined(HAVE_OPENSSL)
     if (closure->ssl != NULL) {
 	const int result = SSL_read_ex(closure->ssl, buf->data + buf->len,
-	    buf->size, &nread);
+	    buf->size - buf->len, &nread);
         if (result <= 0) {
 	    const char *errstr;
             switch (SSL_get_error(closure->ssl, result)) {
@@ -1136,8 +1135,11 @@ client_msg_cb(int fd, int what, void *v)
 	    "%s: parsing ClientMessage, size %u", __func__, msg_len);
 	buf->off += sizeof(msg_len);
 	if (!handle_client_message(buf->data + buf->off, msg_len, closure)) {
-	    sudo_warnx(U_("%s: %s"), source, U_("invalid ClientMessage"));
-	    closure->errstr = _("invalid ClientMessage");
+	    /* Use specific error string if one is set. */
+	    if (closure->errstr == NULL) {
+		sudo_warnx(U_("%s: %s"), source, U_("invalid ClientMessage"));
+		closure->errstr = _("invalid ClientMessage");
+	    }
 	    goto send_error;
 	}
 	buf->off += msg_len;
