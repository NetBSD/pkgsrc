$NetBSD: patch-perl_uuid.xs,v 1.1 2026/12/31 08:44:56 wiz Exp $

Workaround conflicts with system headers, and with the UUID API
exported by NetBSD libc:

- Rename the colliding types while the system headers (which may pull
  in the libc uuid.h) are included.

- Bind uuid_create() and uuid_compare() explicitly from libossp-uuid
  via dlopen()/dlsym().  The dynamic linker resolves symbol references
  against objects loaded at program startup (perl and the libc it
  links) before the dependencies of this extension module, so plain
  references to these two symbols would bind to the libc versions,
  which have incompatible signatures, and crash with SIGSEGV.

--- perl/uuid.xs.orig	2007-01-01 18:13:21.000000000 +0000
+++ perl/uuid.xs
@@ -27,13 +27,52 @@
 **  uuid.xs: Perl Binding (Perl/XS part)
 */
 
-#include "uuid.h"
+#define uuid_t		__vendor_uuid_t
+#define uuid_st		__vendor_uuid_st
+#define uuid_compare	__vendor_uuid_compare
 
 #include "EXTERN.h"
 #include "perl.h"
 #include "XSUB.h"
+
+#undef uuid_t
+#undef uuid_st
+#undef uuid_compare
+#include "uuid.h"
+
+#include <dlfcn.h>
+
+/*
+ * NetBSD 10's libc provides an OpenBSD-style UUID API and exports
+ * uuid_create() and uuid_compare() with incompatible signatures.
+ * The dynamic linker resolves symbol references against objects
+ * loaded at program startup (perl and the libc it links) before the
+ * dependencies of this extension module, so plain references to
+ * these two symbols would bind to libc and crash.  Bind them
+ * explicitly from libossp-uuid instead.
+ */
 
+#define uuid_create	osspl_uuid_create
+#define uuid_compare	osspl_uuid_compare
+
+static void *osspl_libuuid;
+static uuid_rc_t (*osspl_uuid_create)(uuid_t **);
+static uuid_rc_t (*osspl_uuid_compare)(const uuid_t *, const uuid_t *,
+    int *);
+
 MODULE = OSSP::uuid PACKAGE = OSSP::uuid
+
+BOOT:
+    osspl_libuuid = dlopen("libossp-uuid.so", RTLD_NOW);
+    if (osspl_libuuid == NULL)
+        croak("OSSP::uuid: dlopen(libossp-uuid.so): %s",
+            dlerror());
+    osspl_uuid_create = (uuid_rc_t (*)(uuid_t **))
+        dlsym(osspl_libuuid, "uuid_create");
+    osspl_uuid_compare = (uuid_rc_t (*)(const uuid_t *, const uuid_t *,
+        int *))dlsym(osspl_libuuid, "uuid_compare");
+    if (osspl_uuid_create == NULL || osspl_uuid_compare == NULL)
+        croak("OSSP::uuid: dlsym: %s", dlerror());
 
 void
 constant(sv)
