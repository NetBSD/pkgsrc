# $NetBSD: Makefile,v 1.15 2026/12/30 17:08:32 leot Exp $

DISTNAME=	opentofu-1.12.6
PKGNAME=	${DISTNAME:S/opentofu/&112/}
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_GITHUB:=opentofu/}
GITHUB_PROJECT=	opentofu
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	leot@NetBSD.org
HOMEPAGE=	https://opentofu.org/
COMMENT=	Open source infrastructure as code
LICENSE=	mpl-2.0

#
# With Go 1.27, build fails with:
#
# # google.golang.org/grpc/internal/transport
# ../.gopath/pkg/mod/google.golang.org/grpc@v1.79.3/internal/transport/handler_server.go:271:18: undefined: http2.TrailerPrefix cloud.google.com/go/auth/internal/transport/headers
#
# TrailerPrefix is defined in .gopath/pkg/mod/golang.org/x/net@v0.54.0/http2/server.go
# but that package has:
#
#  //go:build !(go1.27 && !http2legacy)
#
# That was fixed in golang.org/x/net commit 23ee2efe that is part of v0.55.0.
#
# Build with 1.26 like upstream.
# A possible other way to fix that is by switching to newer dependencies in
# pkgsrc.
#
GO_VERSION_REQD=	126

SUBST_CLASSES+=			providers-prefix
SUBST_STAGE.providers-prefix=	pre-configure
SUBST_MESSAGE.providers-prefix=	Honor providers installed via pkgsrc
SUBST_FILES.providers-prefix=	cmd/tofu/provider_source.go
SUBST_VARS.providers-prefix=	PREFIX

do-install:
	${INSTALL_PROGRAM} ${WRKDIR}/.gopath/${GOPATH_BIN}/tofu ${DESTDIR}${PREFIX}/bin/tofu112

.include "go-modules.mk"

.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
