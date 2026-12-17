# $NetBSD: Makefile,v 1.8 2026/12/17 17:11:40 adam Exp $

PKGREVISION= 5
.include "../../security/liboauth2/Makefile.common"

PKGNAME=		${DISTNAME:S/-/-apache-/}

COMMENT=		OAuth 2.x and OpenID Connect C library - Apache specific lib

PKGCONFIG_OVERRIDE+=	liboauth2_apache.pc.in

BUILD_TARGET=		liboauth2_apache.la

INSTALLATION_DIRS+=	include/oauth2 lib/pkgconfig

do-install:
	${LIBTOOL} --mode=install ${INSTALL_LIB} \
		${WRKSRC}/liboauth2_apache.la ${DESTDIR}${PREFIX}/lib
	${INSTALL_DATA} ${WRKSRC}/include/oauth2/apache.h \
		${DESTDIR}${PREFIX}/include/oauth2
	${INSTALL_DATA} ${WRKSRC}/liboauth2_apache.pc ${DESTDIR}${PREFIX}/lib/pkgconfig

.include "../../devel/apr/buildlink3.mk"
.include "../../devel/apr-util/buildlink3.mk"
.include "../../security/liboauth2/buildlink3.mk"
.include "../../www/apache24/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
