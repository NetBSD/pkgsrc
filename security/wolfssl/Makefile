# $NetBSD: Makefile,v 1.35 2026/12/27 18:01:30 fox Exp $

DISTNAME=	wolfssl-5.9.6
PKGREVISION=	1
CATEGORIES=	security
MASTER_SITES=	https://www.wolfssl.com/
EXTRACT_SUFX=	.zip

MAINTAINER=	fox@NetBSD.org
HOMEPAGE=	https://www.wolfssl.com/
COMMENT=	Embedded SSL C-Library
LICENSE=	gnu-gpl-v3

GNU_CONFIGURE=		yes
CONFIGURE_ARGS+=	--disable-dependency-tracking
CONFIGURE_ARGS+=	--enable-dh
CONFIGURE_ARGS+=	--enable-dsa
CONFIGURE_ARGS+=	--enable-dtls
CONFIGURE_ARGS+=	--enable-ecc
CONFIGURE_ARGS+=	--enable-ipv6
CONFIGURE_ARGS+=	--enable-keygen
CONFIGURE_ARGS+=	--enable-opensslextra
CONFIGURE_ARGS+=	--enable-reproducible-build
CONFIGURE_ARGS+=	--enable-ripemd
CONFIGURE_ARGS+=	--enable-sha512
CONFIGURE_ARGS+=	--enable-shared
CONFIGURE_ARGS+=	--enable-sni
CONFIGURE_ARGS+=	--enable-ssh
CONFIGURE_ARGS+=	--enable-static
CONFIGURE_ARGS+=	--enable-tls13
CONFIGURE_ARGS+=	--enable-tls13-draft18

# The RNG fork handlers post their unnamed semaphores in the child.  On
# NetBSD the child shares those with the parent, which breaks the RNG
# locks in the parent after the first fork().
CONFIGURE_ARGS.NetBSD+=	--disable-rng-autofork

PKGCONFIG_OVERRIDE+=	support/wolfssl.pc.in

USE_LIBTOOL=	yes

# NetBSD's timeout(1) rejects signal names without the SIG prefix.
SUBST_CLASSES+=		timeout
SUBST_STAGE.timeout=	pre-configure
SUBST_MESSAGE.timeout=	Fixing timeout(1) signal name in test scripts.
SUBST_FILES.timeout=	scripts/*.test
SUBST_SED.timeout=	-e 's,timeout -s KILL,timeout -s SIGKILL,g'

# for testing
TEST_TARGET=	check
# as of 5.9.1
# 5 pass, 2 skip

.include "../../mk/bsd.pkg.mk"
