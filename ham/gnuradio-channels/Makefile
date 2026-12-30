# $NetBSD: Makefile,v 1.94 2026/12/30 12:43:27 adam Exp $

PKGNAME=	gnuradio-channels-${VERSION}
PKGREVISION=	20
COMMENT=	Signal processing blocks to simulate channel models of GNU Radio

.include "../../ham/gnuradio-core/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_GR_CHANNELS=ON

REPLACE_PYTHON+=	gr-channels/python/channels/*.py

.include "../../ham/gnuradio-core/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
