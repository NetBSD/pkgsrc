# $NetBSD: Makefile,v 1.89 2026/12/17 17:11:59 adam Exp $

PKGREVISION= 4
.include "../../sysutils/ups-nut/Makefile.common"

PKGNAME=		${DISTNAME:S/nut/ups-nut-cgi/}
COMMENT=		Network UPS Tools CGI scripts

DEPENDS+=		ups-nut-2.*:../../sysutils/ups-nut

INSTALLATION_DIRS+=	${NUT_EGDIR}
INSTALLATION_DIRS+=	${PREFIX}/libexec/cgi-bin
INSTALLATION_DIRS+=	${PREFIX}/share/nut/html
INSTALLATION_DIRS+=	${PREFIX}/${PKGMANDIR}/man5
INSTALLATION_DIRS+=	${PREFIX}/${PKGMANDIR}/man8

CONFIGURE_ARGS+=	--with-cgi
CONFIGURE_ARGS+=	--with-cgipath=${NUT_CGIDIR:Q}


BUILD_DEFS+=		NUT_STATEDIR

CONF_FILES=		${NUT_EGDIR}/hosts.conf.sample ${NUT_CONFDIR}/hosts.conf
CONF_FILES+=		${NUT_EGDIR}/upsset.conf.sample \
			${NUT_CONFDIR}/upsset.conf
CONF_FILES+=		${NUT_EGDIR}/upsstats-single.html.sample \
			${NUT_CONFDIR}/upsstats-single.html
CONF_FILES+=		${NUT_EGDIR}/upsstats.html.sample \
			${NUT_CONFDIR}/upsstats.html

# cgi links against libupsclient, but it's in the base package.
# Rather than fight the build system to add
# --with-system-libnutclient, remove it from the destdir for now.
# libnutclient is installed for reasons that are not clear, but again
# just prune it.
do-install:
	(cd ${WRKSRC}/clients && env ${MAKE_ENV} \
	    ${MAKE_PROGRAM} ${INSTALL_MAKE_FLAGS} install-cgiexecPROGRAMS)
	rm -f ${DESTDIR}${PREFIX}/lib/libupsclient*
	rm -f ${DESTDIR}${PREFIX}/lib/libnutclient*
	for f in hosts.conf.sample upsset.conf.sample \
	    upsstats.html.sample upsstats-single.html.sample; do \
		${INSTALL_DATA} ${WRKSRC}/conf/$$f ${DESTDIR}${NUT_EGDIR}; \
	done
	for f in bottom.html header.html index.html nut-banner.png; do \
		${INSTALL_DATA} ${WRKSRC}/data/htmlcgi/$$f \
		    ${DESTDIR}${PREFIX}/share/nut/html; \
	done
	for f in hosts.conf.5 upsset.conf.5 upsstats.html.5; do \
		${INSTALL_MAN} ${WRKSRC}/docs/man/$$f \
		    ${DESTDIR}${PREFIX}/${PKGMANDIR}/man5/; \
	done
	for f in upsimage.cgi.8 upsset.cgi.8 upsstats.cgi.8; do \
		${INSTALL_MAN} ${WRKSRC}/docs/man/$$f \
		    ${DESTDIR}${PREFIX}/${PKGMANDIR}/man8/; \
	done

.include "../../graphics/freetype2/buildlink3.mk"
.include "../../graphics/gd/buildlink3.mk"
.include "../../graphics/tiff/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
