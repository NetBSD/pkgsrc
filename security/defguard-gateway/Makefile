# $NetBSD: Makefile,v 1.15 2026/12/08 07:05:02 adam Exp $

.include "../../security/defguard/version.mk"

DISTNAME=	defguard-gateway-2.2.0
PKGREVISION=	1
GITHUB_PROJECT=	gateway

COMMENT=	True Zero-Trust WireGuard VPN with 2FA/MFA

# For internal crates.
EXTRA_DIST+=	defguard-${DEFGUARD_VERSION}.tar.xz

WRKSRC=		${WRKDIR}/gateway-${PKGVERSION_NOREV}

RUST_REQ=	1.96

INSTALLATION_DIRS=	bin

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/target/release/defguard-gateway ${DESTDIR}${PREFIX}/bin/

.include "cargo-depends.mk"

.include "../../devel/libgit2/buildlink3.mk"
.include "../../lang/rust/cargo.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
