# $NetBSD: Makefile,v 1.51 2026/12/05 10:38:07 vins Exp $

DISTNAME=	keychain-3.0.10
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_GITHUB:=danielrobbins/}
GITHUB_RELEASE=	${PKGVERSION_NOREV}

MAINTAINER=	vins@NetBSD.org
HOMEPAGE=	https://kernel-seeds.org/projects/keychain/
COMMENT=	Nice ssh-agent front-end
LICENSE=	gnu-gpl-v3

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

post-build:
	@${STEP_MSG} "Building man page for ${PKGNAME}"
	cd ${WRKSRC} && ${SETENV} ${MAKE_ENV} PYTHONPATH=src \
		${TOOL_PYTHONBIN} -m keychain man --roff > ./keychain.1

INSTALLATION_DIRS+=	${PKGMANDIR}/man1
INSTALLATION_DIRS+=	share/doc/${PKGBASE}

.PHONY: install-man
install-man:
	${INSTALL_MAN} ${WRKSRC}/keychain.1                     \
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1

post-install: install-man
	${INSTALL_DATA} ${WRKSRC}/README.md			\
		${DESTDIR}${PREFIX}/share/doc/${PKGBASE}
	${INSTALL_SCRIPT} ${FILESDIR}/startkeychain.sh		\
		${DESTDIR}${PREFIX}/bin/startkeychain
	${INSTALL_MAN} ${FILESDIR}/startkeychain.1		\
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1

.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
