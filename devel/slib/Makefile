# $NetBSD: Makefile,v 1.47 2026/12/29 15:31:36 gdt Exp $

DISTNAME=	slib-3c4
#
# Convert the version number as follows 2d2 -> 2.4.2, where d is
# treated as 4, letter - 'a' + 1
#
# When updating, also update/test scheme-implementation-specific glue packages:
#   guile*-slib
#
PKGNAME=	slib-3.3.4
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GNU:=slib/}

MAINTAINER=	gdt@NetBSD.org
HOMEPAGE=	https://www.gnu.org/software/slib
COMMENT=	Portable Scheme library of compatibility and utility functions

#LICENSE=	TODO: many licenses, all either PD or acceptable, in theory

# Not documented.
# Reported upstream by email 20261228.
USE_TOOLS+=	gmake makeinfo

# Not GNU, but in part derived from GNU autoconf.  Works mostly like
# GNU, but objects to --build.
HAS_CONFIGURE=	yes

# No build phase; make errors instead of silently succeeding.
# Reported upstream by email 20261228.
NO_BUILD=	yes

CONFIGURE_ARGS+=	--prefix=${PREFIX}
CONFIGURE_ARGS+=	--mandir=${PREFIX}/${PKGMANDIR}
CONFIGURE_ARGS+=	--infodir=${PREFIX}/${PKGINFODIR}

DOCDIR=			share/doc/slib
INSTALLATION_DIRS=	${PKGINFODIR} share/slib ${DOCDIR}

INFO_FILES=	yes

# Upstream Makefile installs itself; this seems incorrect.
# \todo Report upstream.

# Upstream configure/make does not substitutde prefix into a fixed path.
# Not yet reported upstream.
SUBST_CLASSES+=		scmpath
SUBST_STAGE.scmpath=	post-extract
SUBST_FILES.scmpath=	guile.init
SUBST_SED.scmpath=	-e "s|/usr/share/slib|${PREFIX}/share/slib|"

# Upstream has docfiles that are not installed by Makefile.
SLIB_DOCFILES=		ANNOUNCE README COPYING FAQ
post-install:
	cd ${WRKSRC}; ${INSTALL_DATA} ${SLIB_DOCFILES} ${DESTDIR}${PREFIX}/${DOCDIR}

.include "../../mk/bsd.pkg.mk"
