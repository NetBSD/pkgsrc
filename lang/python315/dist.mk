# $NetBSD: dist.mk,v 1.4 2026/12/08 17:52:03 adam Exp $

PY_DISTVERSION=	3.15.3
DISTNAME=	Python-${PY_DISTVERSION}
EXTRACT_SUFX=	.tar.xz
DISTINFO_FILE=	${.CURDIR}/../../lang/python315/distinfo
PATCHDIR=	${.CURDIR}/../../lang/python315/patches
MASTER_SITES=	https://www.python.org/ftp/python/${PY_DISTVERSION}/
