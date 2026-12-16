# $NetBSD: options.mk,v 1.1 2026/12/16 20:35:15 drixter Exp $

PKG_OPTIONS_VAR=	PKG_OPTIONS.subnetcalc
PKG_SUPPORTED_OPTIONS=	geoip nls
PKG_SUGGESTED_OPTIONS=	geoip nls
PLIST_VARS+=		nls

.include "../../mk/bsd.options.mk"

.if !empty(PKG_OPTIONS:Mgeoip)
CMAKE_CONFIGURE_ARGS+=	-DWITH_GEOIP=ON
.  include "../../geography/libmaxminddb/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_GEOIP=OFF
.endif

.if !empty(PKG_OPTIONS:Mnls)
USE_PKGLOCALEDIR=	yes
USE_TOOLS+=		msgfmt msgmerge xgettext
TOOL_DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
CMAKE_CONFIGURE_ARGS+=	-DWITH_I18N=ON
PLIST.nls=		yes
# Requires GNU libintl (bind_textdomain_codeset, LANGUAGE fallback, GNU .mo support)
USE_BUILTIN.gettext=	no
.  include "../../devel/gettext-lib/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_I18N=OFF
.endif
