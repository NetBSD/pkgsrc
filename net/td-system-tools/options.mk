# $NetBSD: options.mk,v 1.1 2026/12/27 14:58:11 drixter Exp $

PKG_OPTIONS_VAR=		PKG_OPTIONS.td-system-tools
PKG_SUPPORTED_OPTIONS=		nls
PKG_OPTIONS_NONEMPTY_SETS=	modules
PKG_OPTIONS_SET.modules=	td-system-tools-configure-grub \
				td-system-tools-fingerprint-ssh-keys \
				td-system-tools-get-system-info \
				td-system-tools-gimp-scripts \
				td-system-tools-gimp-scripts-examples \
				td-system-tools-libdisplaywidth \
				td-system-tools-libpropertyformatter \
				td-system-tools-libsysteminfo \
				td-system-tools-print-utf8 \
				td-system-tools-random-sleep \
				td-system-tools-reset-machine-id \
				td-system-tools-system-info \
				td-system-tools-system-info-default-banner \
				td-system-tools-system-info-examples \
				td-system-tools-system-info-in-profiles \
				td-system-tools-system-maintenance \
				td-system-tools-text-block \
				td-system-tools-try-hard \
				td-system-tools-unix-timestamp-tools \
				td-system-tools-x509-tools

PKG_SUGGESTED_OPTIONS=		nls ${PKG_OPTIONS_SET.modules:Ntd-system-tools-configure-grub:Ntd-system-tools-gimp-scripts:Ntd-system-tools-gimp-scripts-examples}

.include "../../mk/bsd.options.mk"

PLIST_VARS+=	configure_grub fingerprint_ssh_keys get_system_info \
		gimp_scripts gimp_scripts_examples libdisplaywidth \
		libpropertyformatter libsysteminfo nls print_utf8 \
		random_sleep reset_machine_id system_info \
		system_info_default_banner system_info_examples \
		system_info_in_profiles system_maintenance text_block \
		try_hard unix_timestamp_tools x509_tools

# Validate inter-option dependencies:
.if (!empty(PKG_OPTIONS:Mtd-system-tools-libpropertyformatter) || \
     !empty(PKG_OPTIONS:Mtd-system-tools-print-utf8)) && \
    empty(PKG_OPTIONS:Mtd-system-tools-libdisplaywidth)
PKG_FAIL_REASON+=	"Option 'td-system-tools-libdisplaywidth' is required by td-system-tools-libpropertyformatter and td-system-tools-print-utf8."
.endif

.if (!empty(PKG_OPTIONS:Mtd-system-tools-get-system-info) || \
     !empty(PKG_OPTIONS:Mtd-system-tools-system-info)) && \
    empty(PKG_OPTIONS:Mtd-system-tools-libsysteminfo)
PKG_FAIL_REASON+=	"Option 'td-system-tools-libsysteminfo' is required by td-system-tools-get-system-info and td-system-tools-system-info."
.endif

.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info) && \
    (empty(PKG_OPTIONS:Mtd-system-tools-libpropertyformatter) || \
     empty(PKG_OPTIONS:Mtd-system-tools-print-utf8))
PKG_FAIL_REASON+=	"Option 'td-system-tools-system-info' requires 'td-system-tools-libpropertyformatter', 'td-system-tools-libsysteminfo', and 'td-system-tools-print-utf8'."
.endif

.if (!empty(PKG_OPTIONS:Mtd-system-tools-system-info-default-banner) || \
     !empty(PKG_OPTIONS:Mtd-system-tools-system-info-examples) || \
     !empty(PKG_OPTIONS:Mtd-system-tools-system-info-in-profiles)) && \
    empty(PKG_OPTIONS:Mtd-system-tools-system-info)
PKG_FAIL_REASON+=	"Option 'td-system-tools-system-info' is required by td-system-tools-system-info-default-banner, td-system-tools-system-info-examples, and td-system-tools-system-info-in-profiles."
.endif

.if !empty(PKG_OPTIONS:Mtd-system-tools-try-hard) && \
    empty(PKG_OPTIONS:Mtd-system-tools-random-sleep)
PKG_FAIL_REASON+=	"Option 'td-system-tools-try-hard' requires 'td-system-tools-random-sleep'."
.endif

.if !empty(PKG_OPTIONS:Mtd-system-tools-x509-tools) && \
    (empty(PKG_OPTIONS:Mtd-system-tools-libpropertyformatter) || \
     empty(PKG_OPTIONS:Mtd-system-tools-print-utf8) || \
     empty(PKG_OPTIONS:Mtd-system-tools-text-block) || \
     empty(PKG_OPTIONS:Mtd-system-tools-unix-timestamp-tools))
PKG_FAIL_REASON+=	"Option 'td-system-tools-x509-tools' requires 'td-system-tools-libpropertyformatter', 'td-system-tools-print-utf8', 'td-system-tools-text-block', and 'td-system-tools-unix-timestamp-tools'."
.endif

.if !empty(PKG_OPTIONS:Mtd-system-tools-gimp-scripts-examples) && \
    empty(PKG_OPTIONS:Mtd-system-tools-gimp-scripts)
PKG_FAIL_REASON+=	"Option 'td-system-tools-gimp-scripts-examples' requires 'td-system-tools-gimp-scripts'."
.endif

# ====== Native Language Support (i18n) =====================================
.if !empty(PKG_OPTIONS:Mnls)
PLIST.nls=		yes
.  if !empty(PKG_OPTIONS:Mtd-system-tools-configure-grub) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-fingerprint-ssh-keys) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-gimp-scripts) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-reset-machine-id) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-system-info) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-system-maintenance) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-try-hard) || \
      !empty(PKG_OPTIONS:Mtd-system-tools-x509-tools)
DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
.  else
TOOL_DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
TEST_DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
.  endif
CMAKE_CONFIGURE_ARGS+=	-DWITH_I18N:BOOL=ON
CMAKE_CONFIGURE_ARGS+=	-DXGETTEXT:FILEPATH=${PREFIX}/bin/xgettext
CMAKE_CONFIGURE_ARGS+=	-DMSGMERGE:FILEPATH=${PREFIX}/bin/msgmerge
CMAKE_CONFIGURE_ARGS+=	-DMSGFMT:FILEPATH=${PREFIX}/bin/msgfmt
# Requires GNU libintl (bind_textdomain_codeset, LANGUAGE fallback, GNU .mo support):
USE_BUILTIN.gettext=	no
.  include "../../devel/gettext-lib/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_I18N:BOOL=OFF
.endif

# ====== libdisplaywidth ====================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-libdisplaywidth)
PLIST.libdisplaywidth=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_LIBDISPLAYWIDTH:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_LIBDISPLAYWIDTH:BOOL=OFF
.endif

# ====== libpropertyformatter ===============================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-libpropertyformatter)
PLIST.libpropertyformatter=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_LIBPROPERTYFORMATTER:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_LIBPROPERTYFORMATTER:BOOL=OFF
.endif

# ====== libsysteminfo ======================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-libsysteminfo)
PLIST.libsysteminfo=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_LIBSYSTEMINFO:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_LIBSYSTEMINFO:BOOL=OFF
.endif

# ====== System-Info ========================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info)
PLIST.system_info=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_SYSTEM_INFO:BOOL=ON
DEPENDS+=		figlet-[0-9]*:../../misc/figlet
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/System-Info/system-info.d/banner-helper
INSTALLATION_DIRS+=	${EGDIR}/system-info.d
OWN_DIRS+=		${PKG_SYSCONFDIR}/system-info.d
CONF_FILES+=		${PREFIX}/${EGDIR}/system-info.conf \
			${PKG_SYSCONFDIR}/system-info.conf
CONF_FILES_PERMS+=	${PREFIX}/${EGDIR}/system-info.d/banner-helper \
			${PKG_SYSCONFDIR}/system-info.d/banner-helper \
			${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_SYSTEM_INFO:BOOL=OFF
.endif

.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info-default-banner) || \
    !empty(PKG_OPTIONS:Mtd-system-tools-system-info-examples)
REPLACE_BASH+=		src/System-Info/system-info.d/01-example
.endif

# ====== System-Info default banner =========================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info-default-banner)
PLIST.system_info_default_banner=	yes
CMAKE_CONFIGURE_ARGS+=			-DWITH_SYSTEM_INFO_DEFAULT_BANNER:BOOL=ON
CONF_FILES_PERMS+=			${PREFIX}/${EGDIR}/system-info.d/01-example \
					${PKG_SYSCONFDIR}/system-info.d/01-example \
					${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755
.else
CMAKE_CONFIGURE_ARGS+=			-DWITH_SYSTEM_INFO_DEFAULT_BANNER:BOOL=OFF
.endif

# ====== System-Info shell profile integration ==============================
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info-in-profiles)
PLIST.system_info_in_profiles=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_SYSTEM_INFO_IN_PROFILES:BOOL=ON
INSTALLATION_DIRS+=		${EGDIR}/profile.d
OWN_DIRS+=			${PKG_SYSCONFDIR}/profile.d
CONF_FILES+=			${PREFIX}/${EGDIR}/profile.d/system-info.csh \
				${PKG_SYSCONFDIR}/profile.d/system-info.csh
CONF_FILES+=			${PREFIX}/${EGDIR}/profile.d/system-info.sh \
				${PKG_SYSCONFDIR}/profile.d/system-info.sh
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_SYSTEM_INFO_IN_PROFILES:BOOL=OFF
.endif

# ====== System-Info examples ===============================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-info-examples)
PLIST.system_info_examples=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_SYSTEM_INFO_EXAMPLES:BOOL=ON
REPLACE_BASH+=			src/System-Info/system-info.d/09-hostname-example
REPLACE_BASH+=			src/System-Info/system-info.d/10-company-logo-example
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_SYSTEM_INFO_EXAMPLES:BOOL=OFF
.endif

# ====== get-system-info ====================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-get-system-info)
PLIST.get_system_info=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_GET_SYSTEM_INFO:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_GET_SYSTEM_INFO:BOOL=OFF
.endif

# ====== System-Maintenance =================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-system-maintenance)
PLIST.system_maintenance=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_SYSTEM_MAINTENANCE:BOOL=ON
DEPENDS+=			getopt-[0-9]*:../../misc/getopt
DEPENDS+=			sudo-[0-9]*:../../security/sudo
USE_TOOLS+=			bash:run
REPLACE_BASH+=			src/System-Maintenance/System-Maintenance
REPLACE_BASH+=			src/System-Maintenance/system-maintenance.d/XX-example
INSTALLATION_DIRS+=		${EGDIR}/system-maintenance.d
OWN_DIRS+=			${PKG_SYSCONFDIR}/system-maintenance.d
CONF_FILES_PERMS+=		${PREFIX}/${EGDIR}/system-maintenance.d/XX-example \
				${PKG_SYSCONFDIR}/system-maintenance.d/XX-example \
				${REAL_ROOT_USER} ${REAL_ROOT_GROUP} 0755
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_SYSTEM_MAINTENANCE:BOOL=OFF
.endif

# ====== Reset-Machine-ID ===================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-reset-machine-id)
PLIST.reset_machine_id=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_RESET_MACHINE_ID:BOOL=ON
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
DEPENDS+=		sudo-[0-9]*:../../security/sudo
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/Reset-Machine-ID/Reset-Machine-ID
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_RESET_MACHINE_ID:BOOL=OFF
.endif

# ====== Fingerprint-SSH-Keys ===============================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-fingerprint-ssh-keys)
PLIST.fingerprint_ssh_keys=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_FINGERPRINT_SSH_KEYS:BOOL=ON
DEPENDS+=			getopt-[0-9]*:../../misc/getopt
USE_TOOLS+=			bash:run
REPLACE_BASH+=			src/Fingerprint-SSH-Keys/Fingerprint-SSH-Keys
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_FINGERPRINT_SSH_KEYS:BOOL=OFF
.endif

# ====== Configure-GRUB =====================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-configure-grub)
PLIST.configure_grub=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_CONFIGURE_GRUB:BOOL=ON
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/Configure-GRUB/configure-grub
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_CONFIGURE_GRUB:BOOL=OFF
.endif

# ====== Print-UTF8 (+ cls) =================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-print-utf8)
PLIST.print_utf8=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_PRINT_UTF8:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_PRINT_UTF8:BOOL=OFF
.endif

# ====== Text-Block =========================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-text-block)
PLIST.text_block=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_TEXT_BLOCK:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_TEXT_BLOCK:BOOL=OFF
.endif

# ====== Unix-Timestamp-Tools (time2unixts + unixts2time) ===================
.if !empty(PKG_OPTIONS:Mtd-system-tools-unix-timestamp-tools)
PLIST.unix_timestamp_tools=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_UNIX_TIMESTAMP_TOOLS:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_UNIX_TIMESTAMP_TOOLS:BOOL=OFF
.endif

# ====== Try-Hard ===========================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-try-hard)
PLIST.try_hard=		yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_TRY_HARD:BOOL=ON
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/Try-Hard/try-hard
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_TRY_HARD:BOOL=OFF
.endif

# ====== Random-Sleep =======================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-random-sleep)
PLIST.random_sleep=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_RANDOM_SLEEP:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_RANDOM_SLEEP:BOOL=OFF
.endif

# ====== X.509-Tools ========================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-x509-tools)
PLIST.x509_tools=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_X509_TOOLS:BOOL=ON
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/X509/check-certificate
REPLACE_BASH+=		src/X509/der2pem
REPLACE_BASH+=		src/X509/extract-pem
REPLACE_BASH+=		src/X509/make-test-certificates
REPLACE_BASH+=		src/X509/pem2der
REPLACE_BASH+=		src/X509/test-tls-connection
REPLACE_PYTHON+=	src/X509/generate-test-certificates
.  include "../../lang/python/application.mk"
.  include "../../security/openssl/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_X509_TOOLS:BOOL=OFF
.endif

# ====== GIMP-Scripts =======================================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-gimp-scripts)
PLIST.gimp_scripts=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_GIMP_SCRIPTS:BOOL=ON
DEPENDS+=		fontconfig-[0-9]*:../../fonts/fontconfig
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
DEPENDS+=		gimp>=3.0:../../graphics/gimp
DEPENDS+=		GraphicsMagick-[0-9]*:../../graphics/GraphicsMagick
DEPENDS+=		noto-ttf-[0-9]*:../../fonts/noto-ttf
DEPENDS+=		urw-fonts-[0-9]*:../../fonts/urw-fonts
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/GIMP-Scripts/gs-bumpmap
REPLACE_BASH+=		src/GIMP-Scripts/gs-caption
REPLACE_BASH+=		src/GIMP-Scripts/gs-clothify
REPLACE_BASH+=		src/GIMP-Scripts/gs-glossytext
REPLACE_BASH+=		src/GIMP-Scripts/gs-list-fonts
REPLACE_BASH+=		src/GIMP-Scripts/gs-list-gradients
REPLACE_BASH+=		src/GIMP-Scripts/gs-list-patterns
REPLACE_BASH+=		src/GIMP-Scripts/gs-mosaic
REPLACE_BASH+=		src/GIMP-Scripts/gs-oilify
REPLACE_BASH+=		src/GIMP-Scripts/gs-oldphoto
REPLACE_BASH+=		src/GIMP-Scripts/gs-resize-with-cropping
REPLACE_BASH+=		src/GIMP-Scripts/gs-test-gimp
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_GIMP_SCRIPTS:BOOL=OFF
.endif

# ====== GIMP-Scripts examples ==============================================
.if !empty(PKG_OPTIONS:Mtd-system-tools-gimp-scripts-examples)
PLIST.gimp_scripts_examples=	yes
CMAKE_CONFIGURE_ARGS+=		-DWITH_GIMP_SCRIPTS_EXAMPLES:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=		-DWITH_GIMP_SCRIPTS_EXAMPLES:BOOL=OFF
.endif
