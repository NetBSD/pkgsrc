# $NetBSD: hacks.mk,v 1.3 2026/12/05 19:27:49 wiz Exp $

.if !defined(SPIDERMONKEY_HACKS_MK)
SPIDERMONKEY_HACKS_MK=	# defined

.include "../../mk/compiler.mk"

.if ${CC_VERSION:Mgcc-[34]*}
CFLAGS+=	-fno-strict-aliasing
PKG_HACKS+=	no-strict-aliasing
.endif

.endif
