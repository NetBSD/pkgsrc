# $NetBSD: options.mk,v 1.2 2026/12/28 14:28:57 alnsn Exp $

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
DEPENDS+=	rocq-flocq>=4.2.2:../../math/rocq-flocq
.else
CONFIGURE_ARGS+=	--disable-coq-libs
.endif
