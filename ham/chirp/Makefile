# $NetBSD: Makefile,v 1.81 2026/12/07 13:04:27 gdt Exp $

VERSION=	20261204
DISTNAME=	chirp-${VERSION}
CATEGORIES=	ham
# As of sometime after 20251128 and before 20260508, the distfile is not
# fetchable by ftp/wget/curl.
# Reported upstream by to the chirp list
#   20260508
#   20260515
# but this report seems not to have reached the list.
#
# The workaround is to fetch manually and then:
#   make upload-distfiles
MASTER_SITES=	https://trac.chirp.danplanet.com/chirp_next/next-${VERSION}/
# Chirp does not have what would normally called releases.  They have
# "daily builds" which are like releases except that:
#   they are called chirp-next instead of chirp
#   they have YYYYMMDD version numbers
#   they don't have the usual release testing
# They do have a history of stability.
# Upstream says
#    they will not go back to regular version numbers
#    the preferred name is chirp, not chirp-next or chipr-daily
# via
#   https://chirp.danplanet.com/issues/8067
#   https://chirp.danplanet.com/news/15
#   discussions on their mailinglist

MAINTAINER=	gdt@NetBSD.org
#MAINTAINER+=	dbj@NetBSD.org
HOMEPAGE=	https://chirpmyradio.com/projects/chirp/wiki/Home
COMMENT=	Tool for programming Amateur Radio HTs
LICENSE=	gnu-gpl-v3

USE_LANGUAGES=	#none

.include "../../lang/python/pyversion.mk"

# pyproject.toml:build-system
DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools

# pyproject.toml:project.dependencies (no version given)
DEPENDS+=	${PYPKGPREFIX}-serial>=2.7:../../comms/py-serial
DEPENDS+=	${PYPKGPREFIX}-requests>=2.0:../../devel/py-requests
DEPENDS+=	${PYPKGPREFIX}-yattag>=1.15.1:../../textproc/py-yattag
DEPENDS+=	${PYPKGPREFIX}-suds>=1.0:../../net/py-suds
DEPENDS+=	${PYPKGPREFIX}-lark>=1.0:../../lang/py-lark

# pyproject.toml:project.optional-dependencies wx

# Upstream's dependency specification is hard to follow.  Somehow, on
# "Linux", this is not required at all.  On !Linux, the requirement is
# 4.2.0 *exactly*, for python 3.13 and below.  For 3.14 and higher,
# the requirement is <= 4.4.  Surely there is a lower bound.  For now,
# accept any version, leaving this to be figured out later.
DEPENDS+=	${PYPKGPREFIX}-wxPython-[0-9]*:../../x11/py-wxPython

# pyproject.toml:test
# pytest (<=8, but pkgsrc has 9)
#   NB: Upstream warns "seem to go insanely OOM on the driver tests"
#   NetBSD 11 amd64 py314: gave up at 12/8 GB SIZE/RES.
# pytest-xdist
# pytest-html
# pep8
# pyyaml
TEST_DEPENDS+=	${PYPKGPREFIX}-ddt>=1.7.2:../../devel/py-ddt

# chirp installs tests and tools to ${PYSITELIB}/{tests,tools}, which
# is a namespace violation.  This is a regression in 20261204 from
# 20260904.  (Further, some scripts have disallowed interpreters, but
# that's not the top-level bug.)
# Reported upstream by email 20261206.
post-install:
	${RM} -rf ${DESTDIR}/${PREFIX}/${PYSITELIB}/tests/*
	${RM} -rf ${DESTDIR}/${PREFIX}/${PYSITELIB}/tools/*

.include "../../sysutils/desktop-file-utils/desktopdb.mk"

.include "../../lang/python/wheel.mk"
.include "../../lang/python/application.mk"
.include "../../mk/bsd.pkg.mk"
