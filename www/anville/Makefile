# $NetBSD: Makefile,v 1.1 2026/12/11 17:56:19 drixter Exp $

DISTNAME=		anville-0.2.1+tojiko
PKGNAME=		${DISTNAME:C/\+.*//}
CATEGORIES=		www
MASTER_SITES=		${MASTER_SITE_CODEBERG:=sugar700/}
CODEBERG_PROJECT=	anville
CODEBERG_TAG=		v${DISTNAME:S/anville-//}

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://codeberg.org/sugar700/anville/
COMMENT=	HTTP web server written in Rust
LICENSE=	eupl-v1.2

WRKSRC=		${WRKDIR}/anville
USE_LANGUAGES=	c

CARGO_INSTALL_ARGS=	install --path anville --root ${DESTDIR}${PREFIX} ${DEFAULT_CARGO_ARGS}

.include "cargo-depends.mk"

.include "../../lang/rust/cargo.mk"
.include "../../mk/bsd.pkg.mk"
