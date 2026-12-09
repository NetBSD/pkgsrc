# $NetBSD: Makefile,v 1.5 2026/12/09 08:36:39 bsiegert Exp $

DISTNAME=	zk-0.15.6
PKGREVISION=	4
CATEGORIES=	time
MASTER_SITES=	${MASTER_SITE_GITHUB:=zk-org/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	leot@NetBSD.org
HOMEPAGE=	https://zk-org.github.io/zk/
COMMENT=	Plain text note-taking assistant
LICENSE=	gnu-gpl-v3

GO_BUILD_PATTERN+=	-tags "fts5" \
			-ldflags ' \
			-X main.Version=${GITHUB_TAG}'

.include "go-modules.mk"

.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
