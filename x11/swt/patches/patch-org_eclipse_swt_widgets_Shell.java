$NetBSD: patch-org_eclipse_swt_widgets_Shell.java,v 1.2 2026/12/10 19:22:17 wiz Exp $

On scaled displays gtk_window_get_position() reports device pixels; convert them
to logical pixels so that move events, getLocation() and getBounds()
stay consistent.

--- org/eclipse/swt/widgets/Shell.java.orig	2026-05-15 22:14:00.000000000 +0000
+++ org/eclipse/swt/widgets/Shell.java	2026-05-15 22:14:00.000000000 +0000
@@ -1279,6 +1279,8 @@
 		// TODO: GTK4 GtkWindow no longer has the ability to get position
 	} else {
 		GTK3.gtk_window_get_position (shellHandle, x, y);
+		int scale = GTK.gtk_widget_get_scale_factor (shellHandle);
+		x[0] /= scale; y[0] /= scale;
 	}
 	return new Point (x [0], y [0]);
 }
@@ -1540,6 +1542,8 @@
 long gtk_configure_event (long widget, long event) {
 	int [] x = new int [1], y = new int [1];
 	GTK3.gtk_window_get_position (shellHandle, x, y);
+	int scale = GTK.gtk_widget_get_scale_factor (shellHandle);
+	x[0] /= scale; y[0] /= scale;
 
 	if (!isVisible ()) {
 		return 0; //We shouldn't handle move/resize events if shell is hidden.
@@ -3391,6 +3395,8 @@
 			// TODO: GTK4 GtkWindow no longer has the ability to get position
 		} else {
 			GTK3.gtk_window_get_position (shellHandle, x, y);
+			int scale = GTK.gtk_widget_get_scale_factor (shellHandle);
+			x[0] /= scale; y[0] /= scale;
 		}
 	} else {
 		if (GTK.GTK4) {
