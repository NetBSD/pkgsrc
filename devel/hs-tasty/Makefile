# $NetBSD: Makefile,v 1.22 2026/12/29 14:52:02 pho Exp $

DISTNAME=	tasty-1.5.5
CATEGORIES=	devel

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Modern and extensible testing framework
LICENSE=	mit

.include "../../devel/hs-tagged/buildlink3.mk"
.include "../../devel/hs-optparse-applicative/buildlink3.mk"
.include "../../devel/hs-ansi-terminal/buildlink3.mk"
.include "../../devel/hs-terminal-size/buildlink3.mk"
.if ${MACHINE_ARCH} != "x86_64" && ${MACHINE_ARCH} != "aarch64" && \
	${MACHINE_ARCH} != "powerpc64le" && ${MACHINE_ARCH} != "powerpc64" && \
	${MACHINE_ARCH} != "riscv64"
.  include "../../devel/hs-unbounded-delays/buildlink3.mk"
.endif
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
