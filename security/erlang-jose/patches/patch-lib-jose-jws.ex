$NetBSD: patch-lib-jose-jws.ex,v 1.1 2026/12/06 08:21:31 wiz Exp $

Fix build from a clean tree

https://github.com/potatosalad/erlang-jose/issues/189

Record.extract/2 with :from_lib resolves the file through code:lib_dir/1,
which only finds an already-installed jose application, so the Elixir
compile fails unless a previous erlang-jose package happens to be
installed.  Use :from with a path relative to the project root instead,
which is the compiler's working directory for both the mix and erlang.mk
builds, so the record is always read from the sources being built.

--- lib/jose/jws.ex.orig
+++ lib/jose/jws.ex
@@ -215,7 +215,7 @@
 
   """
 
-  record = Record.extract(:jose_jws, from_lib: "jose/include/jose_jws.hrl")
+  record = Record.extract(:jose_jws, from: "include/jose_jws.hrl")
   keys = :lists.map(&elem(&1, 0), record)
   vals = :lists.map(&{&1, [], nil}, keys)
   pairs = :lists.zip(keys, vals)
