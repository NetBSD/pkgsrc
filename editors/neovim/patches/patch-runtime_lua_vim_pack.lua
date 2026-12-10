$NetBSD: patch-runtime_lua_vim_pack.lua,v 1.3 2026/12/10 10:36:24 adam Exp $

Avoid calling possible unavailable uv.available_parallelism().

At least on NetBSD with libuv-1.52.1 and lua51-luv-1.43.0.0nb1 seems
not available. It can be easily triggered via:

 :lua =vim.uv.available_parallelism()

--- runtime/lua/vim/pack.lua.orig	2026-12-09 16:41:03.000000000 +0000
+++ runtime/lua/vim/pack.lua
@@ -692,7 +692,7 @@ local max_timeout = 120000
 
 --- @param funs (async fun())[]
 local function async_join_run_wait(funs)
-  local n_threads = 2 * (uv.available_parallelism() or 1)
+  local n_threads = 2 * ((uv.available_parallelism and uv.available_parallelism()) or 1)
   --- @async
   local function joined_f()
     ---@diagnostic disable-next-line: no-unknown
