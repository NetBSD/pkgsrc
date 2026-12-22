$NetBSD: patch-vapi_libsoup-3.0.vapi,v 1.1 2026/12/22 15:36:01 prlw1 Exp $

Part of the Feb 11 2023 commit 96483efba4d07897566201ca2a06859f992586c8

  vapi: Update GIR-based bindings

which oddly is only in the main branch.

Without this, gnome-calculator cannot be updated.

--- vapi/libsoup-3.0.vapi.orig	2026-03-30 14:18:35.000000000 +0000
+++ vapi/libsoup-3.0.vapi
@@ -290,6 +290,8 @@ namespace Soup {
 		public uint64 get_connection_id ();
 		public unowned GLib.Uri get_first_party ();
 		public Soup.MessageFlags get_flags ();
+		[Version (since = "3.4")]
+		public bool get_force_http1 ();
 		public Soup.HTTPVersion get_http_version ();
 		public bool get_is_options_ping ();
 		public bool get_is_top_level_navigation ();
@@ -315,6 +317,8 @@ namespace Soup {
 		public void remove_flags (Soup.MessageFlags flags);
 		public void set_first_party (GLib.Uri first_party);
 		public void set_flags (Soup.MessageFlags flags);
+		[Version (since = "3.4")]
+		public void set_force_http1 (bool value);
 		public void set_is_options_ping (bool is_options_ping);
 		public void set_is_top_level_navigation (bool is_top_level_navigation);
 		public void set_method (string method);
@@ -349,6 +353,8 @@ namespace Soup {
 		public signal void content_sniffed (string type, GLib.HashTable<string,string> @params);
 		public signal void finished ();
 		public signal void got_body ();
+		[Version (since = "3.4")]
+		public signal void got_body_data (uint chunk_size);
 		public signal void got_headers ();
 		public signal void got_informational ();
 		public signal void hsts_enforced ();
@@ -445,7 +451,7 @@ namespace Soup {
 	public class Multipart {
 		[CCode (has_construct_function = false)]
 		public Multipart (string mime_type);
-		public void append_form_file (string control_name, string filename, string content_type, GLib.Bytes body);
+		public void append_form_file (string control_name, string? filename, string content_type, GLib.Bytes body);
 		public void append_form_string (string control_name, string data);
 		public void append_part (Soup.MessageHeaders headers, GLib.Bytes body);
 		public void free ();
@@ -570,6 +576,10 @@ namespace Soup {
 		public GLib.InputStream send (Soup.Message msg, GLib.Cancellable? cancellable = null) throws GLib.Error;
 		public GLib.Bytes send_and_read (Soup.Message msg, GLib.Cancellable? cancellable = null) throws GLib.Error;
 		public async GLib.Bytes send_and_read_async (Soup.Message msg, int io_priority, GLib.Cancellable? cancellable) throws GLib.Error;
+		[Version (since = "3.4")]
+		public ssize_t send_and_splice (Soup.Message msg, GLib.OutputStream out_stream, GLib.OutputStreamSpliceFlags flags, GLib.Cancellable? cancellable = null) throws GLib.Error;
+		[Version (since = "3.4")]
+		public async ssize_t send_and_splice_async (Soup.Message msg, GLib.OutputStream out_stream, GLib.OutputStreamSpliceFlags flags, int io_priority, GLib.Cancellable? cancellable) throws GLib.Error;
 		public async GLib.InputStream send_async (Soup.Message msg, int io_priority, GLib.Cancellable? cancellable) throws GLib.Error;
 		public void set_accept_language (string accept_language);
 		public void set_accept_language_auto (bool accept_language_auto);
