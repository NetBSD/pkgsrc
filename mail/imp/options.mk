# $NetBSD: options.mk,v 1.2 2026/12/09 21:28:59 wiz Exp $

PKG_OPTIONS_VAR=	PKG_OPTIONS.imp
PKG_SUPPORTED_OPTIONS=	ispell aspell gnupg1

.include "../../mk/bsd.options.mk"

###
### Use aspell with IMP
###
.if !empty(PKG_OPTIONS:Maspell)
DEPENDS+=	aspell-[0-9]*:../../textproc/aspell
.endif

###
### Use ispell with IMP
###
.if !empty(PKG_OPTIONS:Mispell)
DEPENDS+=	ispell-[0-9]*:../../textproc/ispell
.endif

###
### Use gnupg with IMP
###
.if !empty(PKG_OPTIONS:Mgnupg1)
DEPENDS+=	gnupg-[0-9]*:../../security/gnupg
.endif
