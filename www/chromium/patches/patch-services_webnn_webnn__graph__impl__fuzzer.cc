$NetBSD: patch-services_webnn_webnn__graph__impl__fuzzer.cc,v 1.16 2026/12/27 18:08:39 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- services/webnn/webnn_graph_impl_fuzzer.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ services/webnn/webnn_graph_impl_fuzzer.cc
@@ -2120,7 +2120,7 @@ std::optional<Conv2dDescriptors> SetUpCo
     params.groups = params.input_channels;
   }
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   if (params.conv2d_kind == mojom::Conv2d::Kind::kTransposed) {
     // ConvTranspose2d does not support dilation and groups for TFLite backend:
     // https://source.chromium.org/chromium/chromium/src/+/db6bda50f023057ffa82845f232852dea0f271e1:services/webnn/tflite/graph_builder_tflite.cc;l=4125
@@ -2536,7 +2536,7 @@ std::optional<Pool2dDescriptors> SetUpPo
     Pool2dParams& params) {
   InputOperandLayout input_layout = context_properties.input_operand_layout;
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
   // Pool2d does not support dilation for TFLite backend:
   // https://source.chromium.org/chromium/chromium/src/+/4c1aaa2f981951e7e6f636df92fb89e48b642aa6:services/webnn/tflite/graph_builder_tflite.cc;l=7203
   // TODO(crbug.com/498987226): Remove this restriction to increase test
@@ -3418,7 +3418,7 @@ class CPU : public WebNNGraphImplFuzzerI
 class GPU : public WebNNGraphImplFuzzerImpl<
                 WebNNGraphImplFuzzerDevice<mojom::Device::kGpu>> {};
 
-#if !BUILDFLAG(IS_LINUX)
+#if !BUILDFLAG(IS_LINUX) && !BUILDFLAG(IS_BSD)
 class NPU : public WebNNGraphImplFuzzerImpl<
                 WebNNGraphImplFuzzerDevice<mojom::Device::kNpu>> {};
 #endif  // !BUILDFLAG(IS_LINUX)
@@ -7292,7 +7292,7 @@ void WebNNGraphImplFuzzerImpl<BaseFixtur
 // ClusterFuzz has no Linux machines with NPUs.
 // When you add or remove a test below, update `fuzztests` in BUILD.gn to match.
 // LINT.IfChange(npu_fuzztests)
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #define WEBNN_FUZZ_TEST_F(func, ...)  \
   FUZZ_TEST_F(CPU, func) __VA_ARGS__; \
   FUZZ_TEST_F(GPU, func) __VA_ARGS__
