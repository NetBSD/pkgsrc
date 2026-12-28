# $NetBSD: Makefile,v 1.35 2026/12/28 19:57:35 drixter Exp $

DISTNAME=	arping-2.30
CATEGORIES=	net
MASTER_SITES=	https://www.habets.pp.se/synscan/files/

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://www.habets.pp.se/synscan/programs_arping.html
COMMENT=	ARP-level ping utility
LICENSE=	gnu-gpl-v2

GNU_CONFIGURE=		yes

.include "../../devel/libnet/buildlink3.mk"
.include "../../net/libpcap/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
