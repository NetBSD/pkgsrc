# $NetBSD: Makefile,v 1.11 2026/12/17 17:08:25 adam Exp $

PKGNAME=	${DISTNAME:S/plugins/plugins1/:S/-good/-speex/}
PKGREVISION=	1
CATEGORIES=	audio gnome

COMMENT=	Open source multimedia framework - Speex plugin

GST_PLUGINS+=	speex

.include "../../multimedia/gst-plugins1-good/Makefile.common"
.include "../../audio/speex/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
