# $NetBSD: Makefile,v 1.6 2027/01/01 04:49:23 pho Exp $

DISTNAME=	tasty-expected-failure-0.12.4
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Mark tasty tests as failure expected
LICENSE=	mit

.include "../../mk/bsd.fast.prefs.mk"

.include "../../devel/hs-tasty/buildlink3.mk"
.if ${MACHINE_ARCH} != "x86_64" && ${MACHINE_ARCH} != "aarch64" && ${MACHINE_ARCH} != "powerpc64le" && ${MACHINE_ARCH} != "powerpc64" && ${MACHINE_ARCH} != "riscv64"
.  include "../../devel/hs-unbounded-delays/buildlink3.mk"
.endif
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
