# $NetBSD: Makefile,v 1.4 2026/12/17 17:12:15 adam Exp $

PPCRE_VERSION=		2.1.2
CLX_VERSION=		0.7.8
ALEXANDRIA_VERSION=	1.4
DBUS_HASH=		8bba6a0942232e9d7fa915b33bbe32dfedc5abb9
TG_VERSION=		0.21
TF_VERSION=		1.0
BABEL_VERSION=		0.5.0
IOLIB_VERSION=		0.8.4
CFFI_VERSION=		0.24.1
SS_VERSION=		2.0.1
BT_VERSION=		0.9.4
GV_HASH=		c749f32c9b606a1457daa47d59630708ac0c266e
IDNA_HASH=		a9ca49fb9a9c75dc27e431c052d5ef0dde44586e
SWAP_BYTES_HASH=	43ab1410a080d8abfe39078c1b3cecc32cf458f6
IEEE_FLOATS_HASH=	9566ce8adfb299faef803d95736c780413a1373c
FS_VERSION=		1.0.20
TGS_HASH=		257d73ec36958beb7d49eba5567d5409827197b7
XMLSPAM_HASH=		421ee976120168fe3effeea8609619037dc7a2f1
CXML_HASH=		2d8fa424e6f42bd9a2990bdd8a109ad76716e629
CC_HASH=		e3c5f5f454b72b01b89115e581c3c52a7e201e5c
PURI_HASH=		d1cafaa3d2461cd9db8fd81a4147d42866bf051d
IRONCLAD_VERSION=	0.61

DISTNAME=	stumpwm-26.11
PKGREVISION=	1
CATEGORIES=	wm
MASTER_SITES=	${MASTER_SITE_GITHUB:=stumpwm/}
GITHUB_TAG=	${PKGVERSION_NOREV}
DIST_SUBDIR=	stumpwm
DISTFILES=	${DEFAULT_DISTFILES}
DISTFILES+=	cl-ppcre-${PPCRE_VERSION}.tar.gz
DISTFILES+=	cl-clx-${CLX_VERSION}.tar.gz
DISTFILES+=	alexandria-${ALEXANDRIA_VERSION}.tar.gz
DISTFILES+=	dbus-${DBUS_HASH}.zip
DISTFILES+=	trivial-garbage-${TG_VERSION}.tar.gz
DISTFILES+=	trivial-features-${TF_VERSION}.tar.gz
DISTFILES+=	babel-${BABEL_VERSION}.tar.gz
DISTFILES+=	iolib-${IOLIB_VERSION}.tar.gz
DISTFILES+=	cffi-${CFFI_VERSION}.tar.gz
DISTFILES+=	split-sequence-${SS_VERSION}.tar.gz
DISTFILES+=	bordeaux-threads-${BT_VERSION}.tar.gz
DISTFILES+=	global-vars-${GV_HASH}.zip
DISTFILES+=	idna-${IDNA_HASH}.zip
DISTFILES+=	swap-bytes-${SWAP_BYTES_HASH}.zip
DISTFILES+=	ieee-floats-${IEEE_FLOATS_HASH}.zip
DISTFILES+=	flexi-streams-${FS_VERSION}.tar.gz
DISTFILES+=	trivial-gray-streams-${TGS_HASH}.zip
DISTFILES+=	cl-xmlspam-${XMLSPAM_HASH}.zip
DISTFILES+=	cxml-${CXML_HASH}.zip
DISTFILES+=	closure-common-${CC_HASH}.zip
DISTFILES+=	puri-${PURI_HASH}.zip
DISTFILES+=	ironclad-${IRONCLAD_VERSION}.tar.gz
SITES.cl-ppcre-${PPCRE_VERSION}.tar.gz= \
	-https://github.com/edicl/cl-ppcre/archive/refs/tags/v${PPCRE_VERSION}.tar.gz
SITES.cl-clx-${CLX_VERSION}.tar.gz= \
	-https://github.com/sharplispers/clx/archive/refs/tags/${CLX_VERSION}.tar.gz
SITES.alexandria-${ALEXANDRIA_VERSION}.tar.gz= \
	-https://gitlab.common-lisp.net/alexandria/alexandria/-/archive/v${ALEXANDRIA_VERSION}/alexandria-v${ALEXANDRIA_VERSION}.tar.gz
SITES.dbus-${DBUS_HASH}.zip= \
	-https://github.com/death/dbus/archive/${DBUS_HASH}.zip
SITES.trivial-garbage-${TG_VERSION}.tar.gz= \
	-https://github.com/trivial-garbage/trivial-garbage/archive/refs/tags/v${TG_VERSION}.tar.gz
SITES.trivial-features-${TF_VERSION}.tar.gz= \
	-https://github.com/trivial-features/trivial-features/archive/refs/tags/v${TF_VERSION}.tar.gz
SITES.babel-${BABEL_VERSION}.tar.gz= \
	-https://github.com/cl-babel/babel/archive/refs/tags/v${BABEL_VERSION}.tar.gz
SITES.iolib-${IOLIB_VERSION}.tar.gz= \
	-https://github.com/sionescu/iolib/archive/refs/tags/v${IOLIB_VERSION}.tar.gz
SITES.cffi-${CFFI_VERSION}.tar.gz= \
	-https://github.com/cffi/cffi/archive/refs/tags/v${CFFI_VERSION}.tar.gz
SITES.split-sequence-${SS_VERSION}.tar.gz= \
	-https://github.com/sharplispers/split-sequence/archive/refs/tags/v${SS_VERSION}.tar.gz
SITES.global-vars-${GV_HASH}.zip= \
	-https://github.com/lmj/global-vars/archive/${GV_HASH}.zip
SITES.bordeaux-threads-${BT_VERSION}.tar.gz= \
	-https://github.com/sionescu/bordeaux-threads/archive/refs/tags/v${BT_VERSION}.tar.gz
SITES.idna-${IDNA_HASH}.zip= \
	-https://github.com/antifuchs/idna/archive/${IDNA_HASH}.zip
SITES.swap-bytes-${SWAP_BYTES_HASH}.zip= \
	-https://github.com/sionescu/swap-bytes/archive/${SWAP_BYTES_HASH}.zip
SITES.ieee-floats-${IEEE_FLOATS_HASH}.zip= \
	-https://github.com/marijnh/ieee-floats/archive/${IEEE_FLOATS_HASH}.zip
SITES.trivial-gray-streams-${TGS_HASH}.zip= \
	-https://github.com/trivial-gray-streams/trivial-gray-streams/archive/${TGS_HASH}.zip
SITES.flexi-streams-${FS_VERSION}.tar.gz= \
	-https://github.com/edicl/flexi-streams/archive/refs/tags/v${FS_VERSION}.tar.gz
SITES.cl-xmlspam-${XMLSPAM_HASH}.zip= \
	-https://github.com/defunkydrummer/cl-xmlspam/archive/${XMLSPAM_HASH}.zip
SITES.cxml-${CXML_HASH}.zip= \
	-https://github.com/sharplispers/cxml/archive/${CXML_HASH}.zip
SITES.closure-common-${CC_HASH}.zip= \
	-https://github.com/sharplispers/closure-common/archive/${CC_HASH}.zip
SITES.puri-${PURI_HASH}.zip= \
	-https://github.com/darabi/puri/archive/${PURI_HASH}.zip
SITES.ironclad-${IRONCLAD_VERSION}.tar.gz= \
	-https://github.com/sharplispers/ironclad/archive/refs/tags/v${IRONCLAD_VERSION}.tar.gz

MAINTAINER=	ktnb@NetBSD.org
HOMEPAGE=	https://stumpwm.github.io/
COMMENT=	Tiling, keyboard driven window manager written in Common Lisp
LICENSE=	gnu-gpl-v2

USE_TOOLS=	autoconf gmake makeinfo
GNU_CONFIGURE=	yes
CONFIGURE_ARGS=	--enable-compression
INFO_FILES=	yes

DEPENDS+=	sbcl-[0-9]*:../../lang/sbcl

MAKE_ENV=	CL_SOURCE_REGISTRY=${WRKSRC}
MAKE_ENV+=	ASDF_OUTPUT_TRANSLATIONS=/:

# will crash when saving lisp state info stumpwm
MAKE_JOBS_SAFE=		NO
MKPIE_SUPPORTED=	no
CHECK_RELRO_SKIP+=	bin/stumpwm

SUBST_CLASSES+=		destdir
SUBST_SED.destdir+=	-e "s,destdir,DESTDIR,g"
SUBST_FILES.destdir+=	Makefile
SUBST_STAGE.destdir=	pre-build
SUBST_MESSAGE.destdir=	Use the real destdir

SUBST_CLASSES+=		lfp
SUBST_STAGE.lfp=	pre-configure
SUBST_MESSAGE.lfp=	Hard-code libfixposix path for pkgsrc
SUBST_FILES.lfp=	${WRKDIR}/iolib-0.8.4/src/syscalls/ffi-functions-unix.lisp
SUBST_SED.lfp=		-e 's,(:default "libfixposix"),"${PREFIX}/lib/libfixposix.so",'

# Use symlinks so ASDF finds system dependencies
pre-configure:
	find ${WRKDIR} -type f -name \*.asd -a \! -name stumpwm.asd \
		-exec ln -s {} ${WRKSRC} \;
	cd ${WRKSRC} && ./autogen.sh

# Warning shouldn't fail the build
# https://bugs.launchpad.net/sbcl/+bug/2090967
pre-build:
	${ECHO} '(declaim (sb-ext:muffle-conditions cl:warning))' \
		> ${WRKDIR}/.home/.sbclrc

# FIXME: replace by proper LDFLAGS handling
_WRAP_EXTRA_ARGS.CC+=	${_RELRO_LDFLAGS}
_WRAP_EXTRA_ARGS.CXX+=	${_RELRO_LDFLAGS}
CWRAPPERS_PREPEND.cc+=	${_RELRO_LDFLAGS}
CWRAPPERS_PREPEND.cxx+=	${_RELRO_LDFLAGS}

.include "../../archivers/zstd/buildlink3.mk"
.include "../../devel/libfixposix/buildlink3.mk"
.include "../../sysutils/consolekit/buildlink3.mk"
.include "../../sysutils/dbus/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
