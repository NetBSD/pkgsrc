$NetBSD: patch-lib-jose-jwk.ex,v 1.1 2026/12/06 08:21:31 wiz Exp $

Fix build from a clean tree

https://github.com/potatosalad/erlang-jose/issues/189

Record.extract/2 with :from_lib resolves the file through code:lib_dir/1,
which only finds an already-installed jose application, so the Elixir
compile fails unless a previous erlang-jose package happens to be
installed.  Use :from with a path relative to the project root instead,
which is the compiler's working directory for both the mix and erlang.mk
builds, so the record is always read from the sources being built.

--- lib/jose/jwk.ex.orig
+++ lib/jose/jwk.ex
@@ -5,7 +5,7 @@
   JWK stands for JSON Web Key which is defined in [RFC 7517](https://tools.ietf.org/html/rfc7517).
   """
 
-  record = Record.extract(:jose_jwk, from_lib: "jose/include/jose_jwk.hrl")
+  record = Record.extract(:jose_jwk, from: "include/jose_jwk.hrl")
   keys = :lists.map(&elem(&1, 0), record)
   vals = :lists.map(&{&1, [], nil}, keys)
   pairs = :lists.zip(keys, vals)
