# $NetBSD: Makefile,v 1.2 2026/12/17 17:08:30 adam Exp $

DISTNAME=	pulseaudio-module-sndio-13.0
PKGREVISION=	1
CATEGORIES=	audio
MASTER_SITES=	ftp://ftp.NetBSD.org/pub/NetBSD/misc/vins/dists/

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://git.sr.ht/~tcreech/pulseaudio-module-sndio
COMMENT=	SNDIO plugin module for PulseAudio
LICENSE=	isc AND gnu-lgpl-v2

USE_TOOLS+=	pkg-config

.include "../../audio/pulseaudio/buildlink3.mk"
.include "../../audio/sndio/buildlink3.mk"
.include "../../devel/libltdl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
