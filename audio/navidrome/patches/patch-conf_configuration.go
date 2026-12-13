$NetBSD: patch-conf_configuration.go,v 1.1 2026/12/13 08:00:56 wiz Exp $

By default, do not phone home.

--- conf/configuration.go.orig	2026-12-12 11:47:36.950117563 +0000
+++ conf/configuration.go
@@ -1037,7 +1037,7 @@ func setViperDefaults() {
 	viper.SetDefault("defaultshareexpiration", consts.DefaultShareExpiration)
 	viper.SetDefault("defaultdownloadableshare", false)
 	viper.SetDefault("gatrackingid", "")
-	viper.SetDefault("enableinsightscollector", true)
+	viper.SetDefault("enableinsightscollector", false)
 	viper.SetDefault("enablescheduleddbanalyze", true)
 	viper.SetDefault("enablelogredacting", true)
 	viper.SetDefault("authrequestlimit", 5)
