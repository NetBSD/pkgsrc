# $NetBSD: Makefile,v 1.61 2026/11/29 18:01:10 fox Exp $

DISTNAME=	glances-4.5.9
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/g/G/}
PKGREVISION=	1
CATEGORIES=	sysutils python
MASTER_SITES=	${MASTER_SITE_GITHUB:=nicolargo/}
GITHUB_PROJECT=	glances
GITHUB_TAG=	v${PKGVERSION_NOREV}
DIST_SUBDIR=	${GITHUB_PROJECT}

MAINTAINER=	fox@NetBSD.org
HOMEPAGE=	https://nicolargo.github.io/glances/
COMMENT=	Cross-platform curses-based monitoring tool
LICENSE=	gnu-lgpl-v3

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-defusedxml-[0-9]*:../../textproc/py-defusedxml
DEPENDS+=	${PYPKGPREFIX}-packaging-[0-9]*:../../devel/py-packaging
DEPENDS+=	${PYPKGPREFIX}-psutil>=5.6.7:../../sysutils/py-psutil
DEPENDS+=	${PYPKGPREFIX}-jinja2>=3.1.6:../../textproc/py-jinja2
# optional
DEPENDS+=	${PYPKGPREFIX}-orjson>=0:../../textproc/py-orjson
TEST_DEPENDS+=	${PYPKGPREFIX}-requests-[0-9]*:../../devel/py-requests
TEST_DEPENDS+=	${PYPKGPREFIX}-selenium-[0-9]*:../../www/py-selenium
# DEPENDS for WebUI/RestFull API
TEST_DEPENDS+=	${PYPKGPREFIX}-fastapi>=0.82.0:../../www/py-fastapi
TEST_DEPENDS+=	${PYPKGPREFIX}-uvicorn-[0-9]*:../../www/py-uvicorn

# for testing
ALLOW_NETWORK_ACCESS=	yes
TEST_ENV+=		PYTHONPATH=${WRKSRC}
# chevron is not packaged
SKIP_TESTS+=	test_actions_sanitize.py::TestActionsArgumentInjection
SKIP_TESTS+=	test_actions_sanitize.py::TestActionsRunIntegration::test_run_sanitizes_pipe_in_mustache
SKIP_TESTS+=	test_actions_sanitize.py::TestActionsRunIntegration::test_run_preserves_template_operators
SKIP_TESTS+=	test_actions_sanitize.py::TestActionsRunIntegration::test_run_preserves_template_redirect
SKIP_TESTS+=	test_actions_sanitize.py::TestActionsRunIntegration::test_run_preserves_template_chain
SKIP_TESTS+=	test_actions_sanitize.py::TestActionsRunIntegration::test_run_sanitizes_cmdline_section
# pySMART is not packaged
SKIP_TESTS+=	test_plugin_smart.py::test_missing_smartctl_returns_no_device
.include "../../mk/bsd.prefs.mk"
.if ${OPSYS} != "Linux"
# netlink is Linux only
SKIP_TESTS+=	test_plugin_wifi_nl80211.py::test_station_signals_reads_associated_station_interfaces
SKIP_TESTS+=	test_plugin_wifi_nl80211.py::test_station_without_signal_is_left_out
SKIP_TESTS+=	test_plugin_wifi_nl80211.py::test_interface_vanishing_between_requests_is_skipped
SKIP_TESTS+=	test_plugin_wifi_nl80211.py::test_other_station_errors_propagate
SKIP_TESTS+=	test_plugin_wifi_nl80211.py::test_no_wireless_hardware_is_empty_not_unavailable
.endif
.if ${OPSYS} == "NetBSD" || ${OPSYS} == "OpenBSD"
# psutil cannot count physical cores on these platforms and documents
# cpu_count(logical=False) as always None there; 
SKIP_TESTS+=	test_plugin_load.py::TestLoadHelperFunctions::test_phys_core_returns_int
.endif
TEST_ENV+=		PYTEST_ADDOPTS=${SKIP_TESTS:S,^,--deselect tests/,:Q}
# as of 4.5.9
# 1011 passed, 40 skipped, 22 deselected

USE_LANGUAGES=	# none

SUBST_CLASSES+=		prefix
SUBST_STAGE.prefix=	pre-configure
SUBST_MESSAGE.prefix=	Set correct prefix in setup.py
SUBST_FILES.prefix=	pyproject.toml
SUBST_SED.prefix=	-e 's,share/man,${PKGMANDIR},'

PY_RENAME_BINARIES+=	glances

post-extract:
	# Keep the prebuilt WebUI (public, templates), which the web server
	# needs at startup; remove the nodejs sources it was built from.
	cd ${WRKSRC}/glances/outputs && \
	${MV} static static.orig && ${MKDIR} static && \
	${MV} static.orig/public static.orig/templates static && \
	${RM} -fr static.orig

post-install:
	cd ${DESTDIR}${PREFIX} && \
	${MV} ${PKGMANDIR}/man1/glances.1 ${PKGMANDIR}/man1/glances-${PYVERSSUFFIX}.1 && \
	${MV} share/doc/glances share/doc/glances-${PYVERSSUFFIX}

.include "../../lang/python/batteries-included.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
