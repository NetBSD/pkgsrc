# $NetBSD: options.mk,v 1.6 2026/12/31 00:18:19 nia Exp $

PKG_OPTIONS_VAR=		PKG_OPTIONS.abiword

# ical, libchamplain, and rdf support are not plugins for some reason.
PKG_SUPPORTED_OPTIONS=		debug ical libchamplain rdf
PKG_SUGGESTED_OPTIONS=		ical libchamplain rdf

.include "../../mk/bsd.options.mk"

#
# Enable debugging funcionality
# more verbose terminal output
#
.if !empty(PKG_OPTIONS:Mdebug)
CC+=			-ggdb
CXX+=			-ggdb
CONFIGURE_ARGS+=	--enable-debug
INSTALL_UNSTRIPPED=	yes
CFLAGS+=		-O0
.endif

.if !empty(PKG_OPTIONS:Mical)
CONFIGURE_ARGS+=	--with-libical
.  include "../../time/libical/buildlink3.mk"
.else
CONFIGURE_ARGS+=	--without-libical
.endif

.if !empty(PKG_OPTIONS:Mlibchamplain)
CONFIGURE_ARGS+=	--with-champlain
.  include "../../geography/libchamplain012/buildlink3.mk"
.else
CONFIGURE_ARGS+=	--without-champlain
.endif

.if !empty(PKG_OPTIONS:Mrdf)
CONFIGURE_ARGS+=	--with-redland
.  include "../../textproc/redland/buildlink3.mk"
.else
CONFIGURE_ARGS+=	--without-redland
.endif
