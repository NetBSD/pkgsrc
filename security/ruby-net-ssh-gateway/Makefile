# $NetBSD: Makefile,v 1.7 2026/11/30 15:45:26 taca Exp $

DISTNAME=	net-ssh-gateway-2.0.1
CATEGORIES=	security net

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/net-ssh/net-scp
COMMENT=	Simple way to connect to servers behind a firewall or NAT
LICENSE=	mit

DEPENDS+=	${RUBY_PKGPREFIX}-net-ssh>=4.0.0:../../security/ruby-net-ssh

USE_LANGUAGES=	# empty

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
