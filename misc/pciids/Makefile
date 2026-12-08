# $NetBSD: Makefile,v 1.16 2026/12/08 21:31:09 drixter Exp $

DISTNAME=	pci.ids
PKGNAME=	pciids-20261208
CATEGORIES=	misc
MASTER_SITES=	${MASTER_SITE_GITHUB:=pciutils/}
GITHUB_PROJECT=	pciids
GITHUB_TAG=	27291dfc39398af90e6b7f6283855abb3e946f6a

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://pci-ids.ucw.cz/
COMMENT=	Repository of PCI IDs (pci.ids database)
LICENSE=	modified-bsd OR gnu-gpl-v2

INSTALLATION_DIRS=	share/pciids
NO_BUILD=		yes

do-install:
	${INSTALL_DATA} ${WRKDIR}/pciids-${GITHUB_TAG}/pci.ids ${DESTDIR}${PREFIX}/share/pciids

.include "../../mk/bsd.pkg.mk"
