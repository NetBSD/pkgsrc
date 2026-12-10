# $NetBSD: Makefile,v 1.11 2026/12/10 11:26:32 nros Exp $

DISTNAME=	guile-json-4.7.3
PKGREVISION=	1
CATEGORIES=	textproc
MASTER_SITES=	https://download.savannah.gnu.org/releases/guile-json/

MAINTAINER=	nikita@NetBSD.org
HOMEPAGE=	https://github.com/aconchillo/guile-json
COMMENT=	JSON module for Guile
LICENSE=	gnu-gpl-v3

USE_LANGUAGES=		# none
USE_TOOLS+=		pkg-config
GNU_CONFIGURE=		YES
GUILE_NEED_BOOTSTRAP=	YES

.include "../../lang/guile30/module.mk"
.include "../../mk/bsd.pkg.mk"
