# $NetBSD: Makefile,v 1.6 2026/12/27 18:35:16 vins Exp $

DISTNAME=	xidle-0.1.1
CATEGORIES=	x11
MASTER_SITES=	${MASTER_SITE_GITHUB:=nbvins/}
GITHUB_TAG=	${PKGVERSION_NOREV}

MAINTAINER=	vins@NetBSD.org
HOMEPAGE=	https://man.openbsd.org/xidle.1
COMMENT=	Run a program on X inactivity
LICENSE=	bsd-2-clause

# By default xidle will invoke xlock on timeout or
# corner event, but adding a runtime dependency on
# xlockmore for such a small utility is not advisable.
#DEPENDS+=	xlockmore-[0-9]*:../../x11/xlockmore

HAS_CONFIGURE=		yes

CONFIGURE_ARGS+=	--prefix=${PREFIX} \
			--with-x11=${X11BASE} \
			--mandir=${PREFIX}/${PKGMANDIR}

.include "../../x11/libXdmcp/buildlink3.mk"
.include "../../x11/libXScrnSaver/buildlink3.mk"
.include "../../x11/libXau/buildlink3.mk"
.include "../../x11/libXext/buildlink3.mk"
.include "../../x11/libX11/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
