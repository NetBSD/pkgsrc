# $NetBSD: options.mk,v 1.7 2026/12/01 13:34:51 wiz Exp $

PKG_OPTIONS_VAR=		PKG_OPTIONS.digikam
PKG_SUPPORTED_OPTIONS=		digikam-natural-language-search
PKG_SUGGESTED_OPTIONS=		digikam-natural-language-search

.include "../../mk/bsd.options.mk"

.if !empty(PKG_OPTIONS:Mdigikam-natural-language-search)
CMAKE_CONFIGURE_ARGS+=	-DENABLE_NLSEARCH_LLAMACPP=ON
.  include "../../misc/llama.cpp/buildlink3.mk"
.endif
