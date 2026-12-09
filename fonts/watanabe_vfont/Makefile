# $NetBSD: Makefile,v 1.15 2026/12/09 17:26:41 wiz Exp $

DISTNAME=	watanabe-vf
PKGNAME=	watanabe-vfont-19930318
CATEGORIES=	fonts
MASTER_SITES=	# ftp://ftp.kuis.kyoto-u.ac.jp/TeX/watanabe-jfonts/

MAINTAINER=	tech-pkg-ja@jp.NetBSD.org
COMMENT=	Watanabe-vector Japanese font

NO_CONFIGURE=	yes
NO_BUILD=	yes

INSTALLATION_DIRS+=	share/fonts/watanabe_font

do-install:
	${INSTALL_DATA} ${WRKDIR}/* ${DESTDIR}${PREFIX}/share/fonts/watanabe_font

.include "../../mk/bsd.pkg.mk"
