# $NetBSD: Makefile,v 1.128 2026/12/17 17:11:38 adam Exp $

DISTNAME=	hydra-7.5
PKGREVISION=	71
CATEGORIES=	security
MASTER_SITES=	http://freeworld.thc.org/releases/

MAINTAINER=	pkgsrc-users@NetBSD.org
#HOMEPAGE=	http://freeworld.thc.org/thc-hydra/
COMMENT=	Login password cracker
LICENSE=	gnu-agpl-v3

USE_TOOLS+=	pkg-config gmake
GNU_CONFIGURE=	yes

CONFIGURE_ENV+=	BUILDLINK_DIR=${BUILDLINK_DIR:Q}

LDFLAGS.SunOS+=		-lsocket -lnsl
LDFLAGS.NetBSD+=	-pthread

.include "options.mk"

.include "../../devel/libidn/buildlink3.mk"
.include "../../devel/pcre/buildlink3.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../security/libssh/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
