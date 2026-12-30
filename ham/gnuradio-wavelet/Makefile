# $NetBSD: Makefile,v 1.94 2026/12/30 12:43:29 adam Exp $

PKGNAME=	gnuradio-wavelet-${VERSION}
PKGREVISION=	20
COMMENT=	Wavelet transform of GNU Radio

.include "../../ham/gnuradio-core/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_GR_WAVELET=ON

.include "../../ham/gnuradio-core/buildlink3.mk"
.include "../../math/gsl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
