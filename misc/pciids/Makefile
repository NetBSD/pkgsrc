# $NetBSD: Makefile,v 1.17 2026/12/30 16:34:55 drixter Exp $

DISTNAME=	pci.ids
PKGNAME=	pciids-20261227
CATEGORIES=	misc
MASTER_SITES=	${MASTER_SITE_GITHUB:=pciutils/}
GITHUB_PROJECT=	pciids
GITHUB_TAG=	2005988e3594662d73650891bc671209b7798558

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://pci-ids.ucw.cz/
COMMENT=	Repository of PCI IDs (pci.ids database)
LICENSE=	modified-bsd OR gnu-gpl-v2

INSTALLATION_DIRS=	share/pciids
NO_BUILD=		yes

do-install:
	${INSTALL_DATA} ${WRKDIR}/pciids-${GITHUB_TAG}/pci.ids ${DESTDIR}${PREFIX}/share/pciids

.include "../../mk/bsd.pkg.mk"
