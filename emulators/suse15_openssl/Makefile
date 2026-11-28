# $NetBSD: Makefile,v 1.2 2026/11/28 22:51:27 wiz Exp $

PKGNAME=	suse_openssl-${SUSE_VERSION}
PKGREVISION=	1
CATEGORIES=	emulators
RPMPKGS+=	libopenssl1_0_0-1.0.2p-150000.3.56.1.${SUSE_ARCH}
RPMPKGS+=	libopenssl3-3.0.8-150500.3.1.${SUSE_ARCH}

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Linux compatibility package for OpenSSL

EMUL_MODULES.linux=	base

.include "../../emulators/suse15_linux/Makefile.common"
.include "../../mk/bsd.pkg.mk"
