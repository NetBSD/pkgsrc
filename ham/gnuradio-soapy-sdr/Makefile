# $NetBSD: Makefile,v 1.67 2026/12/30 12:43:28 adam Exp $

PKGNAME=	gnuradio-soapy-sdr-${VERSION}
PKGREVISION=	20
COMMENT=	GNU Radio bindings for SoapySDR

.include "../../ham/gnuradio-core/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_GR_SOAPY=ON

.include "../../ham/gnuradio-core/buildlink3.mk"
.include "../../ham/soapy-sdr/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
