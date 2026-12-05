# $NetBSD: Makefile,v 1.23 2026/12/05 10:24:14 drixter Exp $

DISTNAME=	colortail-0.3.5
CATEGORIES=	misc
MASTER_SITES=	${MASTER_SITE_GITHUB:=joakim666/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://github.com/joakim666/colortail
COMMENT=	Colour-able replacement for tail(1)
LICENSE=	gnu-gpl-v2

USE_LANGUAGES=	c c++
USE_TOOLS=	autoconf automake autoreconf

GNU_CONFIGURE=		yes

INSTALLATION_DIRS=	${PKGMANDIR}/man1 share/examples/colortail

pre-configure:
	cd ${WRKSRC} && sh autogen.sh

post-install:
	${INSTALL_MAN} ${WRKSRC}/colortail.1 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	cd ${WRKSRC}/example-conf/ && \
	${INSTALL_DATA} conf.kernel conf.messages conf.secure \
		conf.xferlog conf.daemon ${DESTDIR}${PREFIX}/share/examples/colortail

.include "../../devel/libgetopt/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
