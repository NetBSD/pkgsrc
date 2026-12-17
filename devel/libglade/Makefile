# $NetBSD: Makefile,v 1.140 2026/12/17 17:09:05 adam Exp $

DISTNAME=		libglade-2.6.4
PKGREVISION=		66
CATEGORIES=		devel gnome
MASTER_SITES=		${MASTER_SITE_GNOME:=sources/libglade/2.6/}
EXTRACT_SUFX=		.tar.bz2

MAINTAINER=		pkgsrc-users@NetBSD.org
HOMEPAGE=		https://www.jamesh.id.au/software/libglade/
COMMENT=		Runtime interpreter for GLADE GUI files
LICENSE=		gnu-lgpl-v2

USE_TOOLS+=		gmake msgfmt pkg-config
GNU_CONFIGURE=		YES
USE_LIBTOOL=		YES
PKGCONFIG_OVERRIDE=	libglade-2.0.pc.in

CONFLICTS+=		libglade2-[0-9]*

CONFIGURE_ARGS+=	--without-xml-catalog

XML_ENTRIES=	system https://glade.gnome.org/glade-2.0.dtd \
		${PREFIX}/share/xml/libglade/glade-2.0.dtd

BUILDLINK_API_DEPENDS.glib2+=	glib2>=2.6.0
BUILDLINK_API_DEPENDS.gtk2+=	gtk2+>=2.6.0

INSTALLATION_DIRS+=	lib/libglade/2.0

BUILDLINK_API_DEPENDS.at-spi2-core+=	at-spi2-core>=2.54
.include "../../devel/at-spi2-core/buildlink3.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../textproc/libxml2/buildlink3.mk"
.include "../../textproc/xmlcatmgr/catalogs.mk"
.include "../../x11/gtk2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
