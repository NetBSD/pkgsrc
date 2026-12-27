$NetBSD: patch-remoting_host_agent__integration__configurator.cc,v 1.4 2026/12/27 18:08:38 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- remoting/host/agent_integration_configurator.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ remoting/host/agent_integration_configurator.cc
@@ -16,7 +16,7 @@ AgentIntegrationConfigurator::AgentInteg
 
 AgentIntegrationConfigurator::~AgentIntegrationConfigurator() = default;
 
-#if !BUILDFLAG(IS_LINUX)
+#if !BUILDFLAG(IS_LINUX) && !BUILDFLAG(IS_BSD)
 
 // static
 void AgentIntegrationConfigurator::IsSupported(IsSupportedCallback callback) {
