# $NetBSD: Makefile,v 1.92 2026/12/17 17:10:25 adam Exp $

PKGNAME=	gnuradio-channels-${VERSION}
PKGREVISION=	18
COMMENT=	Signal processing blocks to simulate channel models of GNU Radio

.include "../../ham/gnuradio-core/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_GR_CHANNELS=ON

REPLACE_PYTHON+=	gr-channels/python/channels/*.py

.include "../../ham/gnuradio-core/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
