# $NetBSD: Makefile,v 1.28 2026/12/17 17:09:22 adam Exp $

PKGREVISION= 9
.include "Makefile.common"

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Sega Dreamcast/Naomi/Atomiswave emulator

NOT_PAX_MPROTECT_SAFE+=	bin/flycast

.include "options.mk"
.include "../../audio/libao/buildlink3.mk"
.include "../../devel/SDL2/buildlink3.mk"
.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.include "../../mk/bsd.fast.prefs.mk"
.if ${OPSYS} != "Darwin"
.  include "../../lang/lua52/buildlink3.mk"
.  include "../../www/curl/buildlink3.mk"
.endif
.include "../../mk/bsd.pkg.mk"
