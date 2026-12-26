# $NetBSD: options.mk,v 1.1 2026/12/26 22:52:41 alnsn Exp $

PKG_OPTIONS_VAR=	PKG_OPTIONS.why3
PKG_SUPPORTED_OPTIONS=	lablgtk rocq
PKG_SUGGESTED_OPTIONS=	rocq

.include "../../mk/bsd.options.mk"

PLIST_VARS+=		lablgtk rocq

.if !empty(PKG_OPTIONS:Mlablgtk)
CONFIGURE_ARGS+=	--enable-ide
PLIST.lablgtk=		yes
.include "../../x11/ocaml-lablgtk3/buildlink3.mk"
.else
CONFIGURE_ARGS+=	--disable-ide
.endif

.if !empty(PKG_OPTIONS:Mrocq)
CONFIGURE_ARGS+=	--enable-coq-libs
PLIST.rocq=		yes
.include "../../lang/rocq/library.mk"
DEPENDS+=	rocq-stdlib>=9.2.0:../../lang/rocq-stdlib
.else
CONFIGURE_ARGS+=	--disable-coq-libs
.endif
