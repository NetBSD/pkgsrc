# $NetBSD: Makefile,v 1.92 2026/12/17 17:10:27 adam Exp $

PKGNAME=	gnuradio-wavelet-${VERSION}
PKGREVISION=	18
COMMENT=	Wavelet transform of GNU Radio

.include "../../ham/gnuradio-core/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_GR_WAVELET=ON

.include "../../ham/gnuradio-core/buildlink3.mk"
.include "../../math/gsl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
