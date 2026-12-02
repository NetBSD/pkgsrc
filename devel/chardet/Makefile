# $NetBSD: Makefile,v 1.1 2026/12/02 02:18:42 agc Exp $

DISTNAME=		chardet-${VERSION}
VERSION=		20260909
CATEGORIES=		devel
MASTER_SITES=		-${MASTER_SITE_CODEBERG:=agc-codeberg/chardet/archive/${VERSION}.tar.gz}

MAINTAINER=		agc@NetBSD.org
HOMEPAGE=		https://codeberg.org/agc-codeberg/chardet/
COMMENT=		Character Set Encoding Detection Utility
LICENSE=		mit

WRKSRC=			${WRKDIR}/chardet/dist

USE_LANGUAGES=		c

GNU_CONFIGURE=		yes
MAKE_FILE=		Makefile.chardet
AUTO_MKDIRS=		yes
TEST_TARGET=		t

_WRAP_EXTRA_ARGS.CC+=	${_RELRO_LDFLAGS}
CWRAPPERS_PREPEND.cc+=	${_RELRO_LDFLAGS}

.include "../../devel/libchardet/buildlink3.mk"

.include "../../mk/bsd.pkg.mk"
