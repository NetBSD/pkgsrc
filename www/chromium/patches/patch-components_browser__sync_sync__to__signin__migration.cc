$NetBSD: patch-components_browser__sync_sync__to__signin__migration.cc,v 1.4 2026/12/15 19:45:05 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/browser_sync/sync_to_signin_migration.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ components/browser_sync/sync_to_signin_migration.cc
@@ -111,7 +111,7 @@ enum class SyncSetupIncompleteMigrationD
 // LINT.ThenChange(/tools/metrics/histograms/metadata/sync/enums.xml:SyncSetupIncompleteMigrationDecision)
 #endif  // !BUILDFLAG(IS_CHROMEOS)
 
-#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 // The state of the Reading List pref migration for a signed-in, non-syncing
 // user, as determined on startup by MaybeFixUpPreviouslyMigratedUser.
 // These values are persisted to logs. Entries should not be renumbered and
@@ -367,7 +367,7 @@ void DisableOsTypesIfSyncDisabledViaDash
 }
 #endif  // BUILDFLAG(IS_CHROMEOS)
 
-#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 void RecordReadingListPrefMigrationState(ReadingListPrefMigrationState state) {
   base::UmaHistogramEnumeration(
       "Sync.SyncToSigninMigration.ReadingListPrefMigrationState", state);
@@ -568,7 +568,7 @@ void MaybeMigrateSyncingUserToSignedInIn
       UndoSyncToSigninMigration(pref_service);
       return;
     case SyncToSigninMigrationDecision::kDontMigrateNotSyncing:
-#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_WIN) || BUILDFLAG(IS_MAC) || BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
       // No migration needed. But the user may have been migrated in a previous
       // browser run, in which case some fix-ups may be required.
       MaybeFixUpPreviouslyMigratedUser(pref_service);
