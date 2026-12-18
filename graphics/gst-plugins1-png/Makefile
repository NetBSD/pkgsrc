# $NetBSD: Makefile,v 1.14 2026/12/18 13:32:26 wiz Exp $

PKGNAME=	${DISTNAME:S/plugins/plugins1/:S/-good/-png/}
PKGREVISION=	2
CATEGORIES=	graphics gnome

COMMENT=	Open source multimedia framework - PNG image plugin

GST_PLUGINS+=	png

.include "../../multimedia/gst-plugins1-good/Makefile.common"
.include "../../graphics/png/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
