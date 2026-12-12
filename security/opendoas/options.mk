# $NetBSD: options.mk,v 1.4 2026/12/12 21:48:34 vins Exp $

PKG_OPTIONS_VAR=	PKG_OPTIONS.opendoas

.if exists(/usr/include/security/pam_appl.h)
PKG_SUPPORTED_OPTIONS+=	pam
PKG_SUGGESTED_OPTIONS+=	pam
.endif

.for os in Linux FreeBSD NetBSD
PKG_SUPPORTED_OPTIONS.${os}+=	persist
.endfor

PLIST_VARS+=	pam-conf

.include "../../mk/bsd.options.mk"

##
## Enable credential caching.
##
.if !empty(PKG_OPTIONS:Mpersist)
CONFIGURE_ARGS+=	--with-timestamp
.else
CONFIGURE_ARGS+=	--without-timestamp
.endif

###
### Enable PAM auth support.
###
.if !empty(PKG_OPTIONS:Mpam)
.  include "../../mk/pam.buildlink3.mk"
.  if ${OPSYS} == "Linux" || ${OPSYS} == "Darwin"
PLIST.pam-conf=		yes
REQD_FILES=     	${EGDIR}/doas /etc/pam.d/doas
INSTALLATION_DIRS+=	share/examples/opendoas
.  endif
.else
CONFIGURE_ARGS+=        --without-pam
.endif
