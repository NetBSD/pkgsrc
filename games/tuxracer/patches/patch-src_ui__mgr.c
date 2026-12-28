$NetBSD: patch-src_ui__mgr.c,v 1.1 2026/12/28 01:52:26 nia Exp $

Avoid string buffer overflow.

(gdb) bt
#0  0x0000737130d1117a in _lwp_kill () from /usr/lib/libc.so.12
#1  0x0000737130ce10e3 in __fail (msg=msg@entry=0x737130d2bb60 "buffer overflow detected; terminated") 
    at /usr/src/lib/libc/misc/stack_protector.c:104
#2  0x0000737130ce110d in __chk_fail () at /usr/src/lib/libc/misc/stack_protector.c:117
#3  0x0000737130c1d90e in __sprintf_chk (buf=buf@entry=0xdd40d0 <key_buffer> "0x737130794",
    flags=flags@entry=0, slen=slen@entry=12, fmt=fmt@entry=0xc3f757 "%p")
    at /usr/src/lib/libc/ssp/sprintf_chk.c:58
#4  0x0000000000c37d3c in generate_key_from_pointer (ptr=0x737130794b40) at ui_mgr.c:109
#5  ui_add_mouse_motion_callback (widget=0x737130794b40,
    cb=cb@entry=0xc09dc0 <button_mouse_motion_cb>) at ui_mgr.c:158

--- src/ui_mgr.c.orig	2001-01-13 22:09:51.000000000 +0000
+++ src/ui_mgr.c
@@ -35,7 +35,7 @@ static bool_t needs_redraw = True;
 static hash_table_t widget_draw_cbs;
 static bool_t initialized = False;
 static bool_t needs_redraw = True;
-static char key_buffer[12]; /* enough to hold a pointer in hex */
+static char key_buffer[16]; /* enough to hold a pointer in hex */
 static point2d_t cursor_pos = { 0, 0 };
 static bool_t left_mouse_button_down = False;
 static bool_t middle_mouse_button_down = False;
