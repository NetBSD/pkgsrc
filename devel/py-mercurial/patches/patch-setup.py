$NetBSD: patch-setup.py,v 1.3.8.1 2026/12/05 15:35:18 maya Exp $

1. chunk:

Skip existence check for Python.h so this can be cross-compiled.

The pkgsrc toolchain wrapper will interpose a sysroot to resolve the
.h file reference.

2. chunk:

From: Julien Cristau <jcristau@debian.org>
Subject: Don't build the vendored zstd module

Use the system python3-zstandard package instead of building
mercurial.zstd from contrib/python-zstandard, which embeds a copy of
libzstd. mercurial.policy already falls back to "import zstandard" when
mercurial.zstd is not available.

--- setup.py.orig	2026-11-30 19:42:27.800070000 +0000
+++ setup.py
@@ -470,13 +470,6 @@ class hgbuildpy(build_py):
 
                 exts.append(osutilbuild.ffi.distutils_extension())
             self.distribution.ext_modules = exts
-        else:
-            h = os.path.join(get_python_inc(), 'Python.h')
-            if not os.path.exists(h):
-                raise SystemExit(
-                    'Python headers are required to build '
-                    'Mercurial but weren\'t found in %s' % h
-                )
 
     def run(self):
         rust = self.distribution.rust
@@ -1289,7 +1282,7 @@ import setup_zstd
 # Configuring the zstd extension looks up the C compiler, which fails when
 # there is none (MSVC on Windows). A --pure build does not need it, but
 # setup() parses --pure too late for this, so look for it in the arguments.
-if '--pure' not in sys.argv:
+if False and '--pure' not in sys.argv:
     zstd = setup_zstd.get_c_extension(
         name='mercurial.zstd', root=os.path.abspath(os.path.dirname(__file__))
     )
