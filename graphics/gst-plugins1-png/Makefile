# $NetBSD: Makefile,v 1.13 2026/12/17 17:10:07 adam Exp $

PKGNAME=	${DISTNAME:S/plugins/plugins1/:S/-good/-png/}
PKGREVISION=	1
CATEGORIES=	graphics gnome

COMMENT=	Open source multimedia framework - PNG image plugin

GST_PLUGINS+=	png

.include "../../multimedia/gst-plugins1-good/Makefile.common"
.include "../../graphics/png/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
