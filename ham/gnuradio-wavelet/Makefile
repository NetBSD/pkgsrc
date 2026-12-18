# $NetBSD: Makefile,v 1.93 2026/12/18 13:32:45 wiz Exp $

PKGNAME=	gnuradio-wavelet-${VERSION}
PKGREVISION=	19
COMMENT=	Wavelet transform of GNU Radio

.include "../../ham/gnuradio-core/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_GR_WAVELET=ON

.include "../../ham/gnuradio-core/buildlink3.mk"
.include "../../math/gsl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
