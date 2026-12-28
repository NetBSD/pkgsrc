# $NetBSD: Makefile,v 1.3 2026/12/28 01:58:41 ktnb Exp $

ALEXANDRIA_DATE=		2026-11-29
BABEL_DATE=			2026-01-01
BORDEAUX_THREADS_DATE=		2024-10-12
BORDEAUX_THREADS_VERSION=	v0.9.4
CFFI_DATE=			2026-11-29
CHIPZ_DATE=			2026-11-29
CHUNGA_DATE=			2026-01-01
CL_SSL_DATE=			2026-11-29
CL_BASE64_DATE=			2020-10-16
CL_CHANGE_CASE_DATE=		2025-06-22
CL_COOKIE_DATE=			2026-11-29
CL_PPCRE_DATE=			2025-06-22
CL_STR_DATE=			2026-11-29
CL_UNICODE_DATE=		2024-10-12
CL_UTILITIES_DATE=		2010-10-06
CL_UTILITIES_VERSION=		1.2.4
DEFLATE_DATE=			2024-10-12
DEXADOR_DATE=			2026-11-29
FAST_HTTP_DATE=			2026-11-29
FAST_IO_DATE=			2022-11-06
FLEXI_STREAMS_DATE=		2024-10-12
FUZZY_MATCH_DATE=		2026-01-01
GLOBAL_VARS_DATE=		2026-11-29
IDNA_DATE=			2026-11-29
IRONCLAD_DATE=			2024-10-12
IRONCLAD_VERSION=		v0.61
LOCAL_TIME_DATE=		2026-11-29
LPARALLEL_DATE=			2016-08-25
MK_STRING_METRICS_DATE=		2018-01-31
PROC_PARSE_DATE=		2019-08-13
QURI_DATE=			2026-01-01
SMART_BUFFER_DATE=		2021-10-20
SPLIT_SEQUENCE_DATE=		2021-05-31
SPLIT_SEQUENCE_VERSION=		v2.0.1
STATIC_VECTORS_DATE=		2024-10-12
STATIC_VECTORS_VERSION=		v1.9.3
TRIVIAL_FEATURES_DATE=		2026-11-29
TRIVIAL_GARBAGE_DATE=		2026-11-29
TRIVIAL_GRAY_STREAMS_DATE=	2026-11-29
TRIVIAL_MIMES_DATE=		2026-01-01
USOCKET_DATE=			2026-11-29
USOCKET_VERSION=		0.9.0
XSUBSEQ_DATE=			2017-08-30
YASON_DATE=			2026-11-29

DISTNAME=	qlot-1.8.12
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=fukamachi/}
GITHUB_TAG=	${PKGVERSION_NOREV}
DIST_SUBDIR=	qlot
DISTFILES=	${DEFAULT_DISTFILES}
DISTFILES+=	alexandria-${ALEXANDRIA_DATE:S/-//g}-git.tgz
DISTFILES+=	babel-${BABEL_DATE:S/-//g}-git.tgz
DISTFILES+=	bordeaux-threads-${BORDEAUX_THREADS_VERSION}.tgz
DISTFILES+=	cffi-${CFFI_DATE:S/-//g}-git.tgz
DISTFILES+=	chipz-${CHIPZ_DATE:S/-//g}-git.tgz
DISTFILES+=	chunga-${CHUNGA_DATE:S/-//g}-git.tgz
DISTFILES+=	cl+ssl-${CL_SSL_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-base64-${CL_BASE64_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-change-case-${CL_CHANGE_CASE_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-cookie-${CL_COOKIE_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-ppcre-${CL_PPCRE_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-str-${CL_STR_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-unicode-${CL_UNICODE_DATE:S/-//g}-git.tgz
DISTFILES+=	cl-utilities-${CL_UTILITIES_VERSION}.tgz
DISTFILES+=	deflate-${DEFLATE_DATE:S/-//g}-git.tgz
DISTFILES+=	dexador-${DEXADOR_DATE:S/-//g}-git.tgz
DISTFILES+=	fast-http-${FAST_HTTP_DATE:S/-//g}-git.tgz
DISTFILES+=	fast-io-${FAST_IO_DATE:S/-//g}-git.tgz
DISTFILES+=	flexi-streams-${FLEXI_STREAMS_DATE:S/-//g}-git.tgz
DISTFILES+=	fuzzy-match-${FUZZY_MATCH_DATE:S/-//g}-git.tgz
DISTFILES+=	global-vars-${GLOBAL_VARS_DATE:S/-//g}-git.tgz
DISTFILES+=	idna-${IDNA_DATE:S/-//g}-git.tgz
DISTFILES+=	ironclad-${IRONCLAD_VERSION}.tgz
DISTFILES+=	local-time-${LOCAL_TIME_DATE:S/-//g}-git.tgz
DISTFILES+=	lparallel-${LPARALLEL_DATE:S/-//g}-git.tgz
DISTFILES+=	mk-string-metrics-${MK_STRING_METRICS_DATE:S/-//g}-git.tgz
DISTFILES+=	proc-parse-${PROC_PARSE_DATE:S/-//g}-git.tgz
DISTFILES+=	quri-${QURI_DATE:S/-//g}-git.tgz
DISTFILES+=	smart-buffer-${SMART_BUFFER_DATE:S/-//g}-git.tgz
DISTFILES+=	split-sequence-${SPLIT_SEQUENCE_VERSION}.tgz
DISTFILES+=	static-vectors-${STATIC_VECTORS_VERSION}.tgz
DISTFILES+=	trivial-features-${TRIVIAL_FEATURES_DATE:S/-//g}-git.tgz
DISTFILES+=	trivial-garbage-${TRIVIAL_GARBAGE_DATE:S/-//g}-git.tgz
DISTFILES+=	trivial-gray-streams-${TRIVIAL_GRAY_STREAMS_DATE:S/-//g}-git.tgz
DISTFILES+=	trivial-mimes-${TRIVIAL_MIMES_DATE:S/-//g}-git.tgz
DISTFILES+=	usocket-${USOCKET_VERSION}.tgz
DISTFILES+=	xsubseq-${XSUBSEQ_DATE:S/-//g}-git.tgz
DISTFILES+=	yason-${YASON_DATE:S/-//g}-git.tgz
SITES.alexandria-${ALEXANDRIA_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/alexandria/${ALEXANDRIA_DATE}/
SITES.babel-${BABEL_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/babel/${BABEL_DATE}/
SITES.bordeaux-threads-${BORDEAUX_THREADS_VERSION}.tgz= \
	http://beta.quicklisp.org/archive/bordeaux-threads/${BORDEAUX_THREADS_DATE}/
SITES.cffi-${CFFI_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cffi/${CFFI_DATE}/
SITES.chipz-${CHIPZ_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/chipz/${CHIPZ_DATE}/
SITES.chunga-${CHUNGA_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/chunga/${CHUNGA_DATE}/
SITES.cl+ssl-${CL_SSL_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl+ssl/${CL_SSL_DATE}/
SITES.cl-base64-${CL_BASE64_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl-base64/${CL_BASE64_DATE}/
SITES.cl-change-case-${CL_CHANGE_CASE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl-change-case/${CL_CHANGE_CASE_DATE}/
SITES.cl-cookie-${CL_COOKIE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl-cookie/${CL_COOKIE_DATE}/
SITES.cl-ppcre-${CL_PPCRE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl-ppcre/${CL_PPCRE_DATE}/
SITES.cl-str-${CL_STR_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl-str/${CL_STR_DATE}/
SITES.cl-unicode-${CL_UNICODE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/cl-unicode/${CL_UNICODE_DATE}/
SITES.cl-utilities-${CL_UTILITIES_VERSION}.tgz= \
	http://beta.quicklisp.org/archive/cl-utilities/${CL_UTILITIES_DATE}/
SITES.deflate-${DEFLATE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/deflate/${DEFLATE_DATE}/
SITES.dexador-${DEXADOR_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/dexador/${DEXADOR_DATE}/
SITES.fast-http-${FAST_HTTP_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/fast-http/${FAST_HTTP_DATE}/
SITES.fast-io-${FAST_IO_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/fast-io/${FAST_IO_DATE}/
SITES.flexi-streams-${FLEXI_STREAMS_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/flexi-streams/${FLEXI_STREAMS_DATE}/
SITES.fuzzy-match-${FUZZY_MATCH_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/fuzzy-match/${FUZZY_MATCH_DATE}/
SITES.global-vars-${GLOBAL_VARS_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/global-vars/${GLOBAL_VARS_DATE}/
SITES.idna-${IDNA_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/idna/${IDNA_DATE}/
SITES.ironclad-${IRONCLAD_VERSION}.tgz= \
	http://beta.quicklisp.org/archive/ironclad/${IRONCLAD_DATE}/
SITES.local-time-${LOCAL_TIME_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/local-time/${LOCAL_TIME_DATE}/
SITES.lparallel-${LPARALLEL_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/lparallel/${LPARALLEL_DATE}/
SITES.mk-string-metrics-${MK_STRING_METRICS_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/mk-string-metrics/${MK_STRING_METRICS_DATE}/
SITES.proc-parse-${PROC_PARSE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/proc-parse/${PROC_PARSE_DATE}/
SITES.quri-${QURI_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/quri/${QURI_DATE}/
SITES.smart-buffer-${SMART_BUFFER_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/smart-buffer/${SMART_BUFFER_DATE}/
SITES.split-sequence-${SPLIT_SEQUENCE_VERSION}.tgz= \
	http://beta.quicklisp.org/archive/split-sequence/${SPLIT_SEQUENCE_DATE}/
SITES.static-vectors-${STATIC_VECTORS_VERSION}.tgz= \
	http://beta.quicklisp.org/archive/static-vectors/${STATIC_VECTORS_DATE}/
SITES.trivial-features-${TRIVIAL_FEATURES_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/trivial-features/${TRIVIAL_FEATURES_DATE}/
SITES.trivial-garbage-${TRIVIAL_GARBAGE_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/trivial-garbage/${TRIVIAL_GARBAGE_DATE}/
SITES.trivial-gray-streams-${TRIVIAL_GRAY_STREAMS_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/trivial-gray-streams/${TRIVIAL_GRAY_STREAMS_DATE}/
SITES.trivial-mimes-${TRIVIAL_MIMES_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/trivial-mimes/${TRIVIAL_MIMES_DATE}/
SITES.usocket-${USOCKET_VERSION}.tgz= \
	http://beta.quicklisp.org/archive/usocket/${USOCKET_DATE}/
SITES.xsubseq-${XSUBSEQ_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/xsubseq/${XSUBSEQ_DATE}/
SITES.yason-${YASON_DATE:S/-//g}-git.tgz= \
	http://beta.quicklisp.org/archive/yason/${YASON_DATE}/

MAINTAINER=	ktnb@NetBSD.org
HOMEPAGE=	https://github.com/fukamachi/qlot/
COMMENT=	Project-local library installer for Common Lisp
LICENSE=	mit

USE_TOOLS=	pax

QLOT_DIR=	${PREFIX}/share/qlot
BUNDLE=		${WRKSRC}/.bundle-libs

# bordeaux-threads won't compile on i386
NOT_FOR_PLATFORM+=	*-*-i386

MKPIE_SUPPORTED=	no
CHECK_RELRO_SKIP+=	bin/qlot share/qlot
INSTALLATION_DIRS+=	bin

DEPENDS+=	sbcl-[0-9]*:../../lang/sbcl
DEPENDS+=	git-base-[0-9]*:../../devel/git-base

MAKE_ENV+=	CL_SOURCE_REGISTRY=${WRKSRC}/:${BUNDLE}/software//
MAKE_ENV+=	ASDF_OUTPUT_TRANSLATIONS=/:

REPLACE_INTERPRETER+=	clisp
REPLACE.clisp.old=	.*/bin/env clisp
REPLACE.clisp.new=	${PREFIX}/bin/clisp
REPLACE_FILES.clisp+=	.bundle-libs/software/babel-${BABEL_DATE:S/-//g}-git/scripts/release.lisp
REPLACE_FILES.clisp+=	.bundle-libs/software/cffi-${CFFI_DATE:S/-//g}-git/scripts/release.lisp
REPLACE_FILES.clisp+=	.bundle-libs/software/trivial-features-${TRIVIAL_FEATURES_DATE:S/-//g}-git/release.lisp
REPLACE_FILES.clisp+=	.bundle-libs/software/trivial-garbage-${TRIVIAL_GARBAGE_DATE:S/-//g}-git/release.lisp

REPLACE_BASH+=	.bundle-libs/software/ironclad-${IRONCLAD_VERSION}/doc/generate-html-doc.sh

# qlot requires the sources to be available to run
# so we need to put them into a single location to reference
post-extract:
	${MKDIR} ${BUNDLE}/software
	cd ${WRKDIR} && for d in *; do \
	        [ "$$d" = ${DISTNAME} ] || ${MV} "$$d" ${BUNDLE}/software/; \
	done

# Warning shouldn't fail the build
# https://bugs.launchpad.net/sbcl/+bug/2090967
pre-build:
	${ECHO} '(declaim (sb-ext:muffle-conditions cl:warning))' \
		> ${WRKDIR}/.home/.sbclrc

# convince qlot to build from the bundle, not from the traditional
# ASDR expected location. Normally we'd just do something like how
# wm/stumpwm does it and have ASDF point to WRKSRC but that won't
# work if the runtime program requires the original sources
do-build:
	printf '%s\n' '(require :asdf)' \
		'(asdf:initialize-source-registry (quote (:source-registry (:tree #p"${QLOT_DIR}/.bundle-libs/software/") :inherit-configuration)))' \
		'(asdf:initialize-output-translations (quote (:output-translations (#p"${QLOT_DIR}/" t) :inherit-configuration)))' \
		> ${BUNDLE}/setup.lisp
	cd ${WRKSRC} && ${SETENV} ${MAKE_ENV} sbcl --non-interactive \
		--eval '(require :asdf)' \
		--eval '(let ((src (truename "src/"))) (dolist (f (directory "src/**/*.lisp")) (asdf:load-system (format nil "qlot/~A" (namestring (enough-namestring (make-pathname :type nil :defaults f) src))))))'
	printf '#!/bin/sh\nQLOT_SETUP_FILE=%s/.bundle-libs/setup.lisp; export QLOT_SETUP_FILE\nexec %s/scripts/run.sh "$$@"\n' \
		${QLOT_DIR} ${QLOT_DIR} > ${WRKDIR}/qlot.sh

# remove troublesome stuff we don't even need
do-install:
	${RM} -rf ${BUNDLE}/software/cl+ssl-${CL_SSL_DATE:S/-//g}-git/.github
	${RM} ${BUNDLE}/software/cl+ssl-${CL_SSL_DATE:S/-//g}-git/.travis-run-tests.sh
	${RM} -rf ${BUNDLE}/software/cl+ssl-${CL_SSL_DATE:S/-//g}-git/test
	cd ${WRKSRC} && pax -rw -pp . ${DESTDIR}${QLOT_DIR}
	${INSTALL_SCRIPT} ${WRKDIR}/qlot.sh ${DESTDIR}${PREFIX}/bin/qlot

.include "../../security/openssl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
