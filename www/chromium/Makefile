# $NetBSD: Makefile,v 1.111 2026/12/17 17:12:17 adam Exp $

DISTNAME=			chromium-${VERSION}
VERSION=			159.0.8154.58
PKGREVISION=			1
CATEGORIES=			www
MASTER_SITES=			https://commondatastorage.googleapis.com/chromium-browser-official/
#MASTER_SITES=			${MASTER_SITE_GITHUB:=chromium-linux-tarballs/}chromium-tarballs/releases/download/${VERSION}/
EXTRACT_SUFX_C=			-lite.tar.xz

#PROFILE_DISTFILES=		chromium-${VERSION}-profdata${EXTRACT_SUFX_C}
#SITES.${PROFILE_DISTFILES}=	https://nerd.hu/distfiles/
DISTFILES+=			${DISTNAME}${EXTRACT_SUFX_C}
#DISTFILES+=			${PROFILE_DISTFILES}

# Sources to build on NetBSD
NB_VERSION=			v154.0
GITHUB_SUBMODULES=		kikadf chromium-nb ${NB_VERSION} ./

# esbuild
EB_DISTNAME=			${MAKE} -C ../../www/esbuild -V DISTNAME
EB_VER=				${EB_DISTNAME:sh:C/^.*-//}
GITHUB_SUBMODULES+=		evanw esbuild v${EB_VER} esbuild

# typescript
GITHUB_SUBMODULES+=		microsoft TypeScript v7.0.2 typescript

# crubit
# From ${WRKSRC}/tools/rust/update_rust.py:
CRUBIT_REVISION=		dcf92a1baf2c8a6561ed0361502cfec20e2f65f5
GITHUB_SUBMODULES+=		google crubit ${CRUBIT_REVISION} crubit
CARGO_WRKSRC=			${WRKSRC}/crubit

# LLVM_MAJOR_VERSION
LLVM_VERSION=			${MAKE} -C ../../lang/llvm -V LLVM_VERSION
LLVM_MV=			${LLVM_VERSION:sh:C/\..*//}

# Used nodejs version
NODE_VERSIONS_ACCEPTED=		24

# Set own EXTRACT_ONLY before go-module.mk:
# go-module.mk sets EXTRACT_ONLY?= ${DEFAULT_DISTFILES} ${GO_MODULE_EXTRACT},
# DEFAULT_DISTFILES uses EXTRACT_SUFX=.tar.gz, which breaks chromium extract.
EXTRACT_ONLY=			${DISTNAME}${EXTRACT_SUFX_C}
#EXTRACT_ONLY+=			${PROFILE_DISTFILES}
EXTRACT_ONLY+=			${_GITHUB_DEFAULT_DISTFILES}
EXTRACT_ONLY+=			${CARGO_CRATE_DEPENDS:S/$/.crate/}

MAINTAINER=			kikadf@NetBSD.org
HOMEPAGE=			https://www.chromium.org/Home
COMMENT=			Open source web browser
LICENSE=			modified-bsd AND gnu-lgpl-v3 AND mpl-2.0

USE_TOOLS+=			bash bison flex:pkgsrc gmake pax perl pkg-config patch
TOOLS_PLATFORM.flex=		# override the platform definition to use pkgsrc's flex.
USE_LANGUAGES=			c c++

CHECK_PORTABILITY_SKIP+=	docs/website/site/for-testers/bug-reporting-guidelines/hanging-tabs/crash-with-gdb
CHECK_PORTABILITY_SKIP+=	remoting/host/installer/mac/Scripts/remoting_preflight.sh
CHECK_PORTABILITY_SKIP+=	remoting/host/installer/mac/Scripts/remoting_postflight.sh
CHECK_PORTABILITY_SKIP+=	remoting/host/installer/mac/tools/ksregister.sh
CHECK_PORTABILITY_SKIP+=	remoting/host/installer/mac/tools/ksunregister.sh
CHECK_PORTABILITY_SKIP+=	remoting/tools/get_mac_crd_version.sh
CHECK_PORTABILITY_SKIP+=	remoting/tools/register_local_nm_hosts.sh
CHECK_PORTABILITY_SKIP+=	remoting/tools/set_android_flags.sh
CHECK_PORTABILITY_SKIP+=	third_party/dawn/third_party/directx-shader-compiler/src/utils/buildit/build_llvm
CHECK_PORTABILITY_SKIP+=	third_party/ffmpeg/configure
CHECK_PORTABILITY_SKIP+=	third_party/flatbuffers/src/tests/KotlinTest.sh
CHECK_PORTABILITY_SKIP+=	third_party/fontconfig/src/.gitlab-ci/fedora-cross.sh
CHECK_PORTABILITY_SKIP+=	third_party/litert/src/tflite/swift/docsgen/TensorFlowLiteSwift/scripts/download_frameworks.sh
CHECK_PORTABILITY_SKIP+=	third_party/llvm/flang/tools/f18/flang.sh.in
CHECK_PORTABILITY_SKIP+=	third_party/nearby/src/embedded/build.sh
CHECK_PORTABILITY_SKIP+=	third_party/openscreen/src/third_party/protobuf/src/google/protobuf/compiler/zip_output_unittest.sh
CHECK_PORTABILITY_SKIP+=	third_party/protobuf/post_process_dist.sh
CHECK_PORTABILITY_SKIP+=	third_party/protobuf/src/google/protobuf/compiler/zip_output_unittest.sh
CHECK_PORTABILITY_SKIP+=	third_party/rust-src/vendor/libdbus-sys-0.2.5/vendor/dbus/tools/cmake-format
CHECK_PORTABILITY_SKIP+=	third_party/rust-toolchain/lib/rustlib/src/rust/vendor/libdbus-sys-0.2.5/vendor/dbus/tools/cmake-format
CHECK_PORTABILITY_SKIP+=	third_party/sqlite/src/configure
CHECK_PORTABILITY_SKIP+=	third_party/tflite/src/tensorflow/lite/swift/docsgen/TensorFlowLiteSwift/scripts/download_frameworks.sh
CHECK_PORTABILITY_SKIP+=	third_party/xdg-utils/scripts/xdg-terminal
CHECK_PORTABILITY_SKIP+=	third_party/xdg-utils/scripts/xdg-terminal.in
CHECK_PORTABILITY_SKIP+=	tools/perf/cli_tools/android/record-hardware-events
CHECK_PORTABILITY_SKIP+=	v8/tools/cppgc/export_to_github.sh
CHECK_PORTABILITY_SKIP+=	v8/tools/cppgc/test_cmake.sh
CHECK_PORTABILITY_SKIP+=	v8/tools/profiling/run-llprof.sh
CHECK_PORTABILITY_SKIP+=	v8/tools/run-llprof.sh

TOOL_DEPENDS+=			cmake-[0-9]*:../../devel/cmake
TOOL_DEPENDS+=			gperf>=3.2:../../devel/gperf
TOOL_DEPENDS+=			esbuild>=${EB_VER}:../../www/esbuild
TOOL_DEPENDS+=			ninja-build-[0-9]*:../../devel/ninja-build
TOOL_DEPENDS+=			${PYPKGPREFIX}-html5lib-[0-9]*:../../textproc/py-html5lib
TOOL_DEPENDS+=			${PYPKGPREFIX}-beautifulsoup4-[0-9]*:../../www/py-beautifulsoup4
TOOL_DEPENDS+=			${PYPKGPREFIX}-ply-[0-9]*:../../devel/py-ply
TOOL_DEPENDS+=			rust-bindgen-[0-9]*:../../devel/rust-bindgen

DEPENDS+=			xdg-utils-[0-9]*:../../misc/xdg-utils

.include "../../mk/bsd.prefs.mk"
.include "../../mk/compiler.mk"

# Supported platforms, synced with rust/platform.mk
.for c_arch in x86_64 aarch64
ONLY_FOR_PLATFORM+=		NetBSD-1[0-9].*-${c_arch}
ONLY_FOR_PLATFORM+=		Linux-*-${c_arch}
ONLY_FOR_PLATFORM+=		Darwin-*-${c_arch}
ONLY_FOR_PLATFORM+=		FreeBSD-*-${c_arch}
.endfor

# Workaround for brotli and other commands.
#BUILDLINK_TRANSFORM.NetBSD+=	rm:-ldl

# Let to chromium use the -Wl,-z,relro flag
BUILDLINK_TRANSFORM+=		rm:-Wl,-zrelro

# Do not use alloca(3) in libc.
BUILDLINK_TRANSFORM+=		opt:-std=c11:-std=gnu11
BUILDLINK_TRANSFORM+=		opt:-std=c99:-std=gnu99
BUILDLINK_TRANSFORM+=		opt:-std=c++14:-std=gnu++14
BUILDLINK_TRANSFORM+=		opt:-std=c++17:-std=gnu++17
BUILDLINK_TRANSFORM+=		opt:-std=c++20:-std=gnu++20

REPLACE_BASH=		chrome/tools/build/linux/chrome-wrapper
FILES_SUBST+=		PYTHONBIN=${PYTHONBIN:Q}

SUBST_CLASSES+=		path
SUBST_STAGE.path=	pre-configure
SUBST_MESSAGE.path=	Fixing pathes
SUBST_FILES.path+=	base/base_paths_posix.cc
SUBST_FILES.path+=	base/process/process_handle_openbsd.cc
SUBST_FILES.path+=	build/config/rust.gni
SUBST_FILES.path+=	build/linux/strip_binary.gni
#SUBST_FILES.path+=	build/rust/rust_bindgen.gni
SUBST_FILES.path+=	build/rust/rust_bindgen_generator.gni
SUBST_FILES.path+=	chrome/common/chrome_paths.cc
SUBST_FILES.path+=	chromium.sh
SUBST_FILES.path+=	components/policy/core/common/policy_paths.cc
SUBST_FILES.path+=	sandbox/policy/openbsd/sandbox_openbsd.cc
SUBST_FILES.path+=	services/device/hid/hid_service_freebsd.cc
SUBST_FILES.path+=	services/device/time_zone_monitor/time_zone_monitor_linux.cc
SUBST_FILES.path+=	third_party/dawn/tools/generate-sources-gn.py
SUBST_FILES.path+=	third_party/pdfium/core/fxge/linux/fx_linux_impl.cpp
SUBST_FILES.path+=	third_party/perfetto/src/base/utils.cc
SUBST_FILES.path+=	third_party/test_fonts/fontconfig/BUILD.gn
SUBST_FILES.path+=	third_party/vulkan-loader/src/BUILD.gn
SUBST_FILES.path+=	third_party/wayland/BUILD.gn
SUBST_FILES.path+=	v8/tools/run-paxctl.py
SUBST_FILES.path+=	v8/BUILD.gn
SUBST_VARS.path+=	PREFIX PKG_SYSCONFBASE VARBASE QTDIR X11BASE PYTHONBIN LLVM_MV

SUBST_CLASSES+=		man
SUBST_STAGE.man=	pre-configure
SUBST_MESSAGE.man=	Fixing manpage
SUBST_FILES.man+=	chrome/app/resources/manpage.1.in
SUBST_SED.man+=		-e 's,@@PACKAGE,chromium,g'
SUBST_SED.man+=		-e 's,@@MENUNAME,Chromium Web Browser,g'

.include "options.mk"

SUBST_CLASSES+=		pulse
SUBST_STAGE.pulse=	pre-configure
SUBST_MESSAGE.pulse=	Set BUILT_WITH_PULSE to ${WITH_PA} in chromium wrapper
SUBST_FILES.pulse+=	chromium.sh
SUBST_SED.pulse+=	-e 's,@PULSE@,${WITH_PA},g'

BUILDTYPE=	Release
MAKE_ENV+=	BUILDTYPE=${BUILDTYPE}
MAKE_ENV+=	GPERF=${PREFIX}/bin/gperf
TARGET=		chrome chromedriver

# These libraries are used from the system and the build infrastructure
# removes them from the bundled third_party directory and replaces them
# with hooks to use them from the system.
GN_SYSTEM_LIBS=		dav1d
GN_SYSTEM_LIBS+=	fontconfig
# As of 143.0.7499.169, icu-78.1 is incompatible.
#GN_SYSTEM_LIBS+=	icu
GN_SYSTEM_LIBS+=	libaom
GN_SYSTEM_LIBS+=	libjpeg # libjpeg-turbo
GN_SYSTEM_LIBS+=	libpng
GN_SYSTEM_LIBS+=	libvpx
GN_SYSTEM_LIBS+=	libxml
GN_SYSTEM_LIBS+=	libxslt
GN_SYSTEM_LIBS+=	openh264
GN_SYSTEM_LIBS+=	opus

# Need llvm-22
GN_ARGS+=	chrome_pgo_phase=0

GN_ARGS+=	clang_use_chrome_plugins=false
GN_ARGS+=	disable_fieldtrial_testing_config=true
GN_ARGS+=	enable_backup_ref_ptr_support=false
GN_ARGS+=	enable_hangout_services_extension=true
GN_ARGS+=	enable_remoting=false
GN_ARGS+=	enable_widevine=true
GN_ARGS+=	fatal_linker_warnings=false
GN_ARGS+=	icu_use_data_file=false
GN_ARGS+=	is_cfi=false
GN_ARGS+=	is_clang=true
GN_ARGS+=	is_component_build=false
GN_ARGS+=	is_debug=false
GN_ARGS+=	is_official_build=true
GN_ARGS+=	moc_qt6_path=\"${PREFIX}/qt6/libexec\"
GN_ARGS+=	optimize_webui=true
GN_ARGS+=	thin_lto_enable_optimizations=true
GN_ARGS+=	treat_warnings_as_errors=false
GN_ARGS+=	use_alloc_token=false
GN_ARGS+=	use_allocator_shim=false
GN_ARGS+=	use_cups=true
GN_ARGS+=	use_custom_libcxx=true
GN_ARGS+=	use_custom_libunwind=true
GN_ARGS+=	use_kerberos=false
GN_ARGS+=	use_lld=false
GN_ARGS+=	use_partition_alloc=true
GN_ARGS+=	use_partition_alloc_as_malloc=false
GN_ARGS+=	use_qt5=false
GN_ARGS+=	use_qt6=true
GN_ARGS+=	use_sndio=false
GN_ARGS+=	use_sysroot=false
GN_ARGS+=	use_system_freetype=true
GN_ARGS+=	use_system_harfbuzz=true
GN_ARGS+=	use_system_libdrm=true
GN_ARGS+=	use_system_libjpeg=true #libjpeg-turbo
GN_ARGS+=	use_thin_lto=false
GN_ARGS+=	use_typescript_go=false
GN_ARGS+=	use_udev=true
GN_ARGS+=	use_vaapi=false
GN_ARGS+=	v8_enable_cet_ibt=true
GN_ARGS+=	v8_metagen_libclang_so=\"${PREFIX}/lib/libclang.so\"
GN_ARGS+=	v8_metagen_libclang_bindings_dir=\"${PREFIX}/${PYSITELIB}\"

# flags
CFLAGS+=	-fno-stack-protector
CFLAGS+=	-isystem${PREFIX}/lib/clang/${LLVM_MV}/include # third_party/zlib with clang
CFLAGS+=	-Wno-error=unused-command-line-argument
CFLAGS+=	-Wno-unknown-warning-option

EXTRA_LDFLAGS=	-L${PREFIX}/lib \
		-L${X11BASE}/lib \
		${COMPILER_RPATH_FLAG}${PREFIX}/lib \
		${COMPILER_RPATH_FLAG}${PREFIX}/lib/nspr \
		${COMPILER_RPATH_FLAG}${PREFIX}/lib/nss \
		${COMPILER_RPATH_FLAG}${X11BASE}/lib
EXTRA_CXXFLAGS=	-Wno-unknown-warning-option \
		-I${BUILDLINK_DIR}/include \
		-I${BUILDLINK_DIR}/include/libepoll-shim \
		-I${BUILDLINK_DIR}/include/glib \
		-I${BUILDLINK_DIR}/include/nss

# LC_C_LOCALE
.if ${OPSYS} == "NetBSD"
EXTRA_CXXFLAGS+=	-D_NETBSD_SOURCE
.endif

# rust
RUSTFLAGS+=	-C link-arg=-L${BUILDLINK_PREFIX.llvm}/lib
RUSTFLAGS+=	-C link-arg=${COMPILER_RPATH_FLAG}${PREFIX}/lib
MAKE_ENV+=	RUSTC_BOOTSTRAP=1
GN_ARGS+=	enable_rust=true
GN_ARGS+=	rust_sysroot_absolute=\"${PREFIX}\"
GN_ARGS+=	rust_crubit_root=\"//third_party/rust-toolchain\"
GN_ARGS+=	enable_rust_api_from_cpp=true

# go (third_party/dawn)
SUBST_CLASSES+=		go
SUBST_STAGE.go=		pre-configure
SUBST_MESSAGE.go=	Set path of go executable
SUBST_FILES.go+=	third_party/dawn/tools/generate-sources-gn.py
SUBST_SED.go+=		-e 's,@GOBIN@,${GO},g'

PLIST_VARS+=		swiftshader
FFMPEG_PARTS=		config.h config_components.h libavcodec libavformat libavutil
.if ${MACHINE_ARCH} == "aarch64"
FFMPEG_TARGET=		arm64
.elif ${MACHINE_ARCH} == "x86_64"
TOOL_DEPENDS+=		nasm-[0-9]*:../../devel/nasm
PLIST.swiftshader=	yes
FFMPEG_PARTS+=		config.asm config_components.asm
FFMPEG_TARGET=		x64
.endif

GN_ARGS+=	extra_cxxflags=\"${EXTRA_CXXFLAGS}\" \
		extra_ldflags=\"${EXTRA_LDFLAGS}\"

# Proprietary codecs are enabled.
FFMPEG_BRAND=	Chrome
FFMPEG_BDIR=	${WRKSRC}/third_party/ffmpeg/build.${FFMPEG_TARGET}.${LOWER_OPSYS}/${FFMPEG_BRAND}
FFMPEG_CDIR=	${WRKSRC}/third_party/ffmpeg/chromium/config/${FFMPEG_BRAND}/${LOWER_OPSYS}/${FFMPEG_TARGET}

GN_ARGS+=	proprietary_codecs=true \
		ffmpeg_branding=\"${FFMPEG_BRAND}\"

GN_BOOTSTRAP_FLAGS+=	--no-clean --no-rebuild
GN_BOOTSTRAP_FLAGS+=	--skip-generate-buildfiles
GN_BOOTSTRAP_ENV=	# empty

# API key and OAuth credential for Google.
# This is pkgsrc use only.
GN_ARGS+=	google_api_key=\"AIzaSyAT_3ogzNMKbBMFk3xQ6T35fg52Y9GrFBg\"
#GN_ARGS+=	google_default_client_id=\"74061691103-faqqnan75j2s8ej3p7lh2k98dhkee816.apps.googleusercontent.com\"
#GN_ARGS+=	google_default_client_secret=\"3R9TyUv14OXgzJnZi6Ismela\"

NOT_PAX_MPROTECT_SAFE+=	lib/chromium/chrome
#NOT_PAX_ASLR_SAFE+=	lib/chromium/chrome

PKG_CC=			clang
PKG_CXX=		clang++

.if ${OPSYS} == "NetBSD" && ${OPSYS_VERSION} < 110000
# gn bootstrap uses system stdlib, but on NetBSD-10
# gcc10 lacks <expected>
BUILDLINK_DEPMETHOD.gcc12=	build
.include "../../lang/gcc12/buildlink3.mk"
GN_LIBSTDCXX=		${BUILDLINK_PREFIX.gcc12}/gcc12
GN_CXXFLAGS=		-fPIE -nostdinc++ -isystem ${GN_LIBSTDCXX}/include/c++
GN_CXXFLAGS+=		-isystem ${GN_LIBSTDCXX}/include/c++/${MACHINE_GNU_PLATFORM}
GN_BOOTSTRAP_ENV+=	CXX=${BUILDLINK_PREFIX.clang}/bin/clang++
GN_BOOTSTRAP_ENV+=	CXXFLAGS="${GN_CXXFLAGS}"
GN_BOOTSTRAP_ENV+=	LDFLAGS="-L${GN_LIBSTDCXX}/lib ${COMPILER_RPATH_FLAG}${GN_LIBSTDCXX}/lib"
.endif

UNLIMIT_RESOURCES=	datasize

post-extract:
	${CP} ${FILESDIR}/chromium.sh.in ${WRKSRC}/chromium.sh

post-patch:
	patch -d ${WRKSRC}/typescript/tsc/internal/bundled/libs -Ep2 < \
		${WRKSRC}/third_party/typescript/linux-amd64/3pp/patches/typescript_native_preview.patch

pre-configure:
	# Build intternal ffmpeg
	cd ${WRKSRC}/media/ffmpeg && \
		${PYTHONBIN} scripts/build_ffmpeg.py \
		${LOWER_OPSYS} ${FFMPEG_TARGET} --config-only --branding=${FFMPEG_BRAND}
	cd ${FFMPEG_BDIR} && ${GMAKE} ffversion.h
	${INSTALL_DATA_DIR} ${FFMPEG_CDIR}
.for ffmpeg_part in ${FFMPEG_PARTS}
	cp -pR ${FFMPEG_BDIR}/${ffmpeg_part} ${FFMPEG_CDIR}
.endfor

	# Prepare profdata
#	cd ${WRKSRC}/chrome/build/pgo_profiles && \
#		_p=$$(echo *.profdata) && \
#		llvm-profdata merge $${_p}.txt --output=$${_p}

	# Prepare rust-toolchain
	${MKDIR} ${WRKSRC}/third_party/rust-toolchain/bin
	${LN} -sf ${PREFIX}/bin/rustc \
		${WRKSRC}/third_party/rust-toolchain/bin/rustc

	# Prepare gperf
	${LN} -sf ${PREFIX}/bin/gperf \
		${WRKSRC}/third_party/gperf/cipd/bin/gperf

	# Prepare nodejs
	${MKDIR} ${WRKSRC}/third_party/node/${LOWER_OPSYS}/node-${LOWER_OPSYS}/bin
	${LN} -sf ${PREFIX}/bin/node \
		${WRKSRC}/third_party/node/${LOWER_OPSYS}/node-${LOWER_OPSYS}/bin/node

	# Prepare esbuild
	${LN} -sf ${PREFIX}/bin/esbuild \
		${WRKSRC}/third_party/devtools-frontend/src/third_party/esbuild/esbuild

do-configure: do-cargo-build
	# crubit & rust toolchain
	${MKDIR} ${WRKSRC}/third_party/rust-toolchain/bin
	${MKDIR} ${WRKSRC}/third_party/rust-toolchain/lib/third_party
	${LN} -sf ${PREFIX}/bin/rustc ${WRKSRC}/third_party/rust-toolchain/bin/rustc
	${LN} -sf ${PREFIX}/bin/rustfmt ${WRKSRC}/third_party/rust-toolchain/bin/rustfmt
	${LN} -sf ${WRKSRC}/crubit/target/release/cc_bindings_from_rs \
		${WRKSRC}/third_party/rust-toolchain/bin/cc_bindings_from_rs
	${LN} -sf ${WRKSRC}/crubit \
		${WRKSRC}/third_party/rust-toolchain/lib/third_party/crubit

	# esbuild
	${RUN} cd ${WRKSRC}/esbuild && \
		${WRKSRC}/third_party/node/${LOWER_OPSYS}/node-${LOWER_OPSYS}/bin/node scripts/esbuild.js \
		${WRKSRC}/third_party/devtools-frontend/src/third_party/esbuild/esbuild --neutral
	${RM} -rf ${WRKSRC}/third_party/devtools-frontend/src/node_modules/esbuild
	${LN} -sf ${WRKSRC}/esbuild/npm/esbuild \
		${WRKSRC}/third_party/devtools-frontend/src/node_modules/esbuild

	cd ${WRKSRC} && \
		${SETENV} ${MAKE_ENV} ${PYTHONBIN} ./build/linux/unbundle/replace_gn_files.py \
		--system-libraries ${GN_SYSTEM_LIBS} || ${FALSE}

	cd ${WRKSRC}/tools/gn && \
		${SETENV} ${MAKE_ENV} ${GN_BOOTSTRAP_ENV} \
		${PYTHONBIN} bootstrap/bootstrap.py ${GN_BOOTSTRAP_FLAGS}

	${LN} -sf ${WRKSRC}/out/${BUILDTYPE}/gn ${WRKSRC}/buildtools/linux64/gn
	cd ${WRKSRC} && \
		${SETENV} ${CONFIGURE_ENV} ./out/${BUILDTYPE}/gn \
		gen --args="${GN_ARGS}" --script-executable="${PYTHONBIN}" ${GN_VERBOSE} out/${BUILDTYPE}

do-build:
	${RUN} cd ${WRKSRC}/typescript/tsc && ${_ULIMIT_CMD} ${PKGSRC_SETENV} ${MAKE_ENV} \
		${GO} telemetry off >/dev/null 2>&1 || ${TRUE}
	${RUN} cd ${WRKSRC}/typescript/tsc && ${_ULIMIT_CMD} ${PKGSRC_SETENV} ${MAKE_ENV} \
		${GO} build -v -p ${_MAKE_JOBS_N} ./cmd/tsgo && \
		${LN} -sf ${WRKSRC}/typescript/tsc/tsgo \
		${WRKSRC}/third_party/typescript/linux-amd64/src/lib/tsc
	${RUN} ${_ULIMIT_CMD} cd ${WRKSRC} && \
	${SETENV} ${MAKE_ENV} ${PREFIX}/bin/ninja -j ${_MAKE_JOBS_N} -C out/${BUILDTYPE} ${TARGET}


CHROMIUM=		chromium
BUILDDIR=		${WRKSRC}/out/${BUILDTYPE}
INSTALLATION_DIRS+=	lib/${CHROMIUM}
INSTALLATION_DIRS+=	bin
INSTALLATION_DIRS+=	${PKGMANDIR}/man1
INSTALLATION_DIRS+=	share/applications
INSTALLATION_DIRS+=	share/doc/${CHROMIUM}

ICON_SIZES=		22_mono 24 48 64 128 256
.for i in ${ICON_SIZES} 32
ICONS_DIR${i}+=		share/icons/hicolor/${i}x${i}/apps
INSTALLATION_DIRS+=	${ICONS_DIR${i}}
.endfor

CHROMIUM_LIBS+=		libEGL.so
CHROMIUM_LIBS+=		libGLESv2.so
CHROMIUM_LIBS+=		libVkICD_mock_icd.so
.if ${MACHINE_ARCH} != "aarch64"
CHROMIUM_LIBS+=		libvk_swiftshader.so
CHROMIUM_LIBS+=		vk_swiftshader_icd.json
.endif

do-install:
	${INSTALL_SCRIPT} ${WRKSRC}/${CHROMIUM}.sh ${DESTDIR}${PREFIX}/bin/${CHROMIUM}
	${INSTALL_DATA} ${FILESDIR}/chromium-browser.desktop ${DESTDIR}${PREFIX}/share/applications
	${INSTALL_DATA} ${FILESDIR}/README ${DESTDIR}${PREFIX}/share/doc/${CHROMIUM}
	${INSTALL_PROGRAM} ${BUILDDIR}/chrome ${DESTDIR}${PREFIX}/lib/${CHROMIUM}
	${INSTALL_PROGRAM} ${BUILDDIR}/chromedriver.unstripped  ${DESTDIR}${PREFIX}/bin/chromedriver
.for i in ${CHROMIUM_LIBS}
	${INSTALL_LIB} ${BUILDDIR}/${i} ${DESTDIR}${PREFIX}/lib/${CHROMIUM}
.endfor
	${INSTALL_LIB} ${BUILDDIR}/libvulkan.so.1 ${DESTDIR}${PREFIX}/lib/${CHROMIUM}/libvulkan.so
	${INSTALL_DATA} ${WRKSRC}/chrome/app/resources/manpage.1.in \
		 ${DESTDIR}${PREFIX}/${PKGMANDIR}/man1/${CHROMIUM}.1
	${INSTALL_DATA} ${BUILDDIR}/*.pak ${DESTDIR}${PREFIX}/lib/${CHROMIUM}
.for i in ${ICON_SIZES}
	${INSTALL_DATA} ${WRKSRC}/chrome/app/theme/chromium/product_logo_${i}.png \
		${DESTDIR}${PREFIX}/${ICONS_DIR${i}}/${CHROMIUM}.png
.endfor
	${INSTALL_DATA} ${WRKSRC}/chrome/app/theme/chromium/linux/product_logo_32.xpm \
		${DESTDIR}${PREFIX}/${ICONS_DIR32}/${CHROMIUM}.xpm

.for i in locales resources
	cd ${WRKSRC}/out/${BUILDTYPE} && \
		${FIND} ${i} -type f -print | pax -rw -pmp ${DESTDIR}${PREFIX}/lib/${CHROMIUM}
.endfor
.for f in snapshot_blob.bin
	${INSTALL_DATA} ${BUILDDIR}/${f} ${DESTDIR}${PREFIX}/lib/${CHROMIUM}
.endfor

.include "../../archivers/bzip2/buildlink3.mk"
.include "../../audio/libopus/buildlink3.mk"
.include "../../audio/speech-dispatcher/buildlink3.mk"
.include "../../audio/speex/buildlink3.mk"
.include "../../devel/dconf/buildlink3.mk"
.include "../../devel/input-headers/buildlink3.mk"
.include "../../devel/libepoll-shim/buildlink3.mk"
.include "../../devel/libusb1/buildlink3.mk"
.include "../../devel/nspr/buildlink3.mk"
.include "../../devel/nss/buildlink3.mk"
.include "../../fonts/fontconfig/buildlink3.mk"
.include "../../fonts/harfbuzz/buildlink3.mk"
.include "../../graphics/cairo/buildlink3.mk"
.include "../../graphics/freetype2/buildlink3.mk"
.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../graphics/libexif/buildlink3.mk"
.include "../../graphics/libwebp/buildlink3.mk"
.include "../../graphics/png/buildlink3.mk"
BUILDLINK_DEPMETHOD.clang=	build
.include "../../lang/clang/buildlink3.mk"
.include "../../lang/compiler-rt/buildlink3.mk"
.include "go-modules.mk"
.include "../../lang/go/go-module.mk"
BUILDLINK_DEPMETHOD.nodejs=	build
.include "../../lang/nodejs/nodeversion.mk"
.include "../../lang/python/tool.mk"
.include "cargo-depends.mk"
.include "../../lang/rust/cargo.mk"
CARGO_ARGS+=			-p cc_bindings_from_rs
.include "../../lang/rust/rust.mk"
# Chromium uses own patched typescript
#.include "../../lang/typescript/buildlink3.mk"
.include "../../misc/usbids/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk" # libjpeg-turbo
UDEV_REQUIRED=			yes
.include "../../mk/udev.buildlink3.mk"
.include "../../multimedia/dav1d/buildlink3.mk"
.include "../../multimedia/libaom/buildlink3.mk"
.include "../../multimedia/libvpx/buildlink3.mk"
.include "../../multimedia/openh264/buildlink3.mk"
.include "../../print/libcups/buildlink3.mk"
.include "../../security/libgnome-keyring/buildlink3.mk"
.include "../../security/libsecret/buildlink3.mk"
.include "../../security/libgcrypt/buildlink3.mk"
.include "../../sysutils/dbus/buildlink3.mk"
.include "../../sysutils/dbus-glib/buildlink3.mk"
.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.include "../../sysutils/pciutils/buildlink3.mk"
# Use -lpciutils instead of -lpci for pkgsrc.
BUILDLINK_TRANSFORM+=	l:pci:pciutils
.include "../../textproc/expat/buildlink3.mk"
# As of 143.0.7499.169, icu-78.1 is incompatible.
#.include "../../textproc/icu/buildlink3.mk"
.include "../../textproc/jsoncpp/buildlink3.mk"
.include "../../textproc/libxml2/buildlink3.mk"
.include "../../textproc/libxslt/buildlink3.mk"
.include "../../x11/gtk3/buildlink3.mk"
.include "../../x11/xorgproto/buildlink3.mk"
.include "../../x11/libdrm/buildlink3.mk"
.include "../../x11/libX11/buildlink3.mk"
.include "../../x11/libxcb/buildlink3.mk"
.include "../../x11/libXcomposite/buildlink3.mk"
.include "../../x11/libXcursor/buildlink3.mk"
.include "../../x11/libXdamage/buildlink3.mk"
.include "../../x11/libXext/buildlink3.mk"
.include "../../x11/libXfixes/buildlink3.mk"
.include "../../x11/libXi/buildlink3.mk"
.include "../../x11/libXrandr/buildlink3.mk"
.include "../../x11/libXrender/buildlink3.mk"
.include "../../x11/libXScrnSaver/buildlink3.mk"
.include "../../x11/libXtst/buildlink3.mk"
.include "../../x11/qt6-qtbase/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
