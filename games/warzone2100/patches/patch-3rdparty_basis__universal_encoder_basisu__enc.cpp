$NetBSD: patch-3rdparty_basis__universal_encoder_basisu__enc.cpp,v 1.2 2026/12/11 19:38:43 wiz Exp $

Backport of
https://github.com/BinomialLLC/basis_universal/commit/2c6712697cc9c69476e626f98b51ec6135edd570

Fixing thread pool shutdown so the kill flag is set inside the
mutex, preventing a race. This could cause very rare lockups on
the previous code.

Also for more safety to prevent lockups on buggy C run-times, adding
a 1s timeout in the thread pool condition variable wait.

Additionally, per riastradh: move notify_all into the lock section.

--- 3rdparty/basis_universal/encoder/basisu_enc.cpp.orig	2026-02-04 17:06:28.000000000 +0000
+++ 3rdparty/basis_universal/encoder/basisu_enc.cpp
@@ -2111,10 +2111,12 @@ namespace basisu
 	{
 		debug_printf("job_pool::~job_pool\n");
 		
-		// Notify all workers that they need to die right now.
-		m_kill_flag = true;
-		
-		m_has_work.notify_all();
+		{
+			// Notify all workers that they need to die right now.
+			std::lock_guard<std::mutex> lk(m_mutex);
+			m_kill_flag = true;
+			m_has_work.notify_all();
+		}
 
 		// Wait for all workers to die.
 		for (uint32_t i = 0; i < m_threads.size(); i++)
@@ -2177,16 +2179,26 @@ namespace basisu
 		BASISU_NOTE_UNUSED(index);
 		//debug_printf("job_pool::job_thread: starting %u\n", index);
 		
-		while (true)
+		while (!m_kill_flag)
 		{
 			std::unique_lock<std::mutex> lock(m_mutex);
 
 			// Wait for any jobs to be issued.
+#if 0
 			m_has_work.wait(lock, [this] { return m_kill_flag || m_queue.size(); } );
+#else
+			// For more safety vs. buggy RTL's. Worse case we stall for a second vs. locking up forever if something goes wrong.
+			m_has_work.wait_for(lock, std::chrono::milliseconds(1000), [this] {
+				return m_kill_flag || !m_queue.empty();
+				});
+#endif
 
 			// Check to see if we're supposed to exit.
 			if (m_kill_flag)
 				break;
+
+			if (m_queue.empty())
+				continue;
 
 			// Get the job and execute it.
 			std::function<void()> job(m_queue.back());
