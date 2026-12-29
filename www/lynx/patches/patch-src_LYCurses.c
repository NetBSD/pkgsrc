$NetBSD: patch-src_LYCurses.c,v 1.5 2026/12/29 10:25:21 wiz Exp $

Fix UTF-8 display with NetBSD curses, see PR 60844.

--- src/LYCurses.c.orig	2024-04-16 21:43:44.000000000 +0000
+++ src/LYCurses.c
@@ -2287,19 +2287,31 @@ void LYwaddnstr(WINDOW * w GCC_UNUSED,
 #endif
     LYGetYX(y0, x0);
 
-    for (inx = 0; inx < len; ++inx) {
-	/*
-	 * Do tab-expansion relative to the base of the string (rather than
-	 * the screen) so that tabs in a TEXTAREA will look right.
-	 */
-	if (src[inx] == '\t') {
-	    LYGetYX(y, x);
-	    while ((++x - x0) % 8)
-		waddch(w, ' ');
-	    waddch(w, ' ');
-	} else {
-	    waddch(w, UCH(src[inx]));
+    /*
+     * waddnstr(w, src, len), but do tab-expansion relative to the
+     * base of the string (rather than the screen) so that tabs in a
+     * TEXTAREA will look right.
+     */
+    const char *chunk = src;
+    while (*chunk != '\0') {
+	const char *tabp = strchr(chunk, '\t');
+	if (tabp == NULL) {
+ 	    size_t toend = src + len - chunk;
+	    waddnstr(w, chunk, toend);
+	    break;
 	}
+
+	if (tabp != chunk) {
+ 	    size_t totab = tabp - chunk;
+	    waddnstr(w, chunk, totab);
+	}
+
+	LYGetYX(y, x);
+	do {
+	    waddch(w, ' ');
+	} while ((++x - x0) % 8);
+
+	chunk = tabp + 1;
     }
 }
 
