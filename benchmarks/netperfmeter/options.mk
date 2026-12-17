# $NetBSD: options.mk,v 1.1 2026/12/17 21:03:16 drixter Exp $

PKG_OPTIONS_VAR=		PKG_OPTIONS.netperfmeter
PKG_SUPPORTED_OPTIONS=		nls
PKG_OPTIONS_NONEMPTY_SETS=	modules
PKG_OPTIONS_SET.modules=	netperfmeter-combinesummaries \
				netperfmeter-createsummary \
				netperfmeter-example-results \
				netperfmeter-example-scripts \
				netperfmeter-extractvectors \
				netperfmeter-getabstime \
				netperfmeter-getrelativepath \
				netperfmeter-icons \
				netperfmeter-libfileio \
				netperfmeter-pdfembedfonts \
				netperfmeter-plot-programs \
				netperfmeter-program \
				netperfmeter-runtimeestimator \
				netperfmeter-setpdfmetadata

PKG_SUGGESTED_OPTIONS=		nls ${PKG_OPTIONS_SET.modules}

.include "../../mk/bsd.options.mk"

PLIST_VARS+=	combinesummaries createsummary example_results \
		example_scripts extractvectors getabstime getrelativepath \
		icons libfileio netperfmeter nls pdfembedfonts \
		plot_programs runtimeestimator setpdfmetadata

# Validate inter-option dependencies:
.if (!empty(PKG_OPTIONS:Mnetperfmeter-program) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-createsummary) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-combinesummaries) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-extractvectors)) && \
    empty(PKG_OPTIONS:Mnetperfmeter-libfileio)
PKG_FAIL_REASON+=	"Option 'netperfmeter-libfileio' is required by netperfmeter-program, netperfmeter-createsummary, netperfmeter-combinesummaries, and netperfmeter-extractvectors."
.endif

.if !empty(PKG_OPTIONS:Mnetperfmeter-plot-programs) && \
    (empty(PKG_OPTIONS:Mnetperfmeter-combinesummaries) || \
     empty(PKG_OPTIONS:Mnetperfmeter-pdfembedfonts) || \
     empty(PKG_OPTIONS:Mnetperfmeter-setpdfmetadata))
PKG_FAIL_REASON+=	"Option 'netperfmeter-plot-programs' requires 'netperfmeter-combinesummaries', 'netperfmeter-pdfembedfonts', and 'netperfmeter-setpdfmetadata'."
.endif

# NetBSD requires devel/libiberty for the C++ CLI executables:
.if ${OPSYS} == "NetBSD" && \
    (!empty(PKG_OPTIONS:Mnetperfmeter-program) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-createsummary) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-combinesummaries) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-extractvectors) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-runtimeestimator) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-getabstime) || \
     !empty(PKG_OPTIONS:Mnetperfmeter-getrelativepath))
.include "../../devel/libiberty/buildlink3.mk"
.endif

# ====== Native Language Support (i18n) =====================================
.if !empty(PKG_OPTIONS:Mnls)
PLIST.nls=		yes
.  if !empty(PKG_OPTIONS:Mnetperfmeter-pdfembedfonts) || \
      !empty(PKG_OPTIONS:Mnetperfmeter-plot-programs)
DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
.  else
TOOL_DEPENDS+=		gettext-tools>=0.19:../../devel/gettext-tools
.  endif
CMAKE_CONFIGURE_ARGS+=	-DWITH_I18N:BOOL=ON
CMAKE_CONFIGURE_ARGS+=	-DXGETTEXT:FILEPATH=${PREFIX}/bin/xgettext
CMAKE_CONFIGURE_ARGS+=	-DMSGMERGE:FILEPATH=${PREFIX}/bin/msgmerge
CMAKE_CONFIGURE_ARGS+=	-DMSGFMT:FILEPATH=${PREFIX}/bin/msgfmt
# Requires GNU libintl (bind_textdomain_codeset, LANGUAGE fallback, GNU .mo support)
USE_BUILTIN.gettext=	no
.  include "../../devel/gettext-lib/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_I18N:BOOL=OFF
.endif

# ====== libfileio ==========================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-libfileio)
PLIST.libfileio=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_LIBFILEIO:BOOL=ON
.include "../../archivers/bzip2/buildlink3.mk"
.include "../../archivers/xz/buildlink3.mk"
.include "../../archivers/zstd/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_LIBFILEIO:BOOL=OFF
.endif

# ====== netperfmeter (+ netperfmeter-module-loader) ========================
.if !empty(PKG_OPTIONS:Mnetperfmeter-program)
PLIST.netperfmeter=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_NETPERFMETER:BOOL=ON
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/netperfmeter-module-loader
RCD_SCRIPTS+=					netperfmeter netperfmeter-module-loader
RCD_SCRIPT_SRC.netperfmeter=			# installed by CMake
RCD_SCRIPT_SRC.netperfmeter-module-loader=	# installed by CMake
.include "../../databases/shared-mime-info/mimedb.mk"
.include "../../mk/pthread.buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_NETPERFMETER:BOOL=OFF
.endif

# ====== createsummary ======================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-createsummary)
PLIST.createsummary=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_CREATESUMMARY:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_CREATESUMMARY:BOOL=OFF
.endif

# ====== combinesummaries ===================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-combinesummaries)
PLIST.combinesummaries=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_COMBINESUMMARIES:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_COMBINESUMMARIES:BOOL=OFF
.endif

# ====== extractvectors =====================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-extractvectors)
PLIST.extractvectors=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_EXTRACTVECTORS:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_EXTRACTVECTORS:BOOL=OFF
.endif

# ====== runtimeestimator ===================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-runtimeestimator)
PLIST.runtimeestimator=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_RUNTIMEESTIMATOR:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_RUNTIMEESTIMATOR:BOOL=OFF
.endif

# ====== getabstime =========================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-getabstime)
PLIST.getabstime=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_GETABSTIME:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_GETABSTIME:BOOL=OFF
.endif

# ====== getrelativepath ====================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-getrelativepath)
PLIST.getrelativepath=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_GETRELATIVEPATH:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_GETRELATIVEPATH:BOOL=OFF
.endif

# ====== icons ==============================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-icons)
PLIST.icons=		yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_ICONS:BOOL=ON
TOOL_DEPENDS+=		GraphicsMagick-[0-9]*:../../graphics/GraphicsMagick
TOOL_DEPENDS+=		pdf2svg-[0-9]*:../../converters/pdf2svg
USE_TOOLS+=		gs
.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_ICONS:BOOL=OFF
.endif

# ====== pdfembedfonts ======================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-pdfembedfonts)
PLIST.pdfembedfonts=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_PDFEMBEDFONTS:BOOL=ON
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
DEPENDS+=		qpdf-[0-9]*:../../print/qpdf
USE_TOOLS+=		bash:run gs:run
REPLACE_BASH+=		src/pdfembedfonts
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_PDFEMBEDFONTS:BOOL=OFF
.endif

# ====== setpdfmetadata =====================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-setpdfmetadata)
PLIST.setpdfmetadata=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_SETPDFMETADATA:BOOL=ON
DEPENDS+=		p5-PDF-API2-[0-9]*:../../textproc/p5-PDF-API2
DEPENDS+=		p5-gettext-[0-9]*:../../devel/p5-gettext
USE_TOOLS+=		perl:run
REPLACE_PERL+=		src/setpdfmetadata
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_SETPDFMETADATA:BOOL=OFF
.endif

# ====== Rscript interpreter replacement ====================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-plot-programs) || \
    !empty(PKG_OPTIONS:Mnetperfmeter-example-scripts)
REPLACE_INTERPRETER+=	Rscript
REPLACE.Rscript.old=	.*Rscript
REPLACE.Rscript.new=	${PREFIX}/bin/Rscript
.endif

# ====== plot-programs ======================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-plot-programs)
PLIST.plot_programs=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_PLOT_PROGRAMS:BOOL=ON
DEPENDS+=		R-data.table-[0-9]*:../../textproc/R-data.table
DEPENDS+=		R-dplyr-[0-9]*:../../math/R-dplyr
DEPENDS+=		R-ggplot2-[0-9]*:../../graphics/R-ggplot2
DEPENDS+=		getopt-[0-9]*:../../misc/getopt
USE_TOOLS+=		bash:run
REPLACE_BASH+=		src/plot-netperfmeter-results
REPLACE_FILES.Rscript+=	src/plot-netperfmeter-results.R
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_PLOT_PROGRAMS:BOOL=OFF
.endif

# ====== example-scripts ====================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-example-scripts)
PLIST.example_scripts=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_EXAMPLE_SCRIPTS:BOOL=ON
DEPENDS+=		R-data.table-[0-9]*:../../textproc/R-data.table
DEPENDS+=		R-dplyr-[0-9]*:../../math/R-dplyr
REPLACE_FILES.Rscript+=	src/examples/plot-experiment
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_EXAMPLE_SCRIPTS:BOOL=OFF
.endif

# ====== example-results ====================================================
.if !empty(PKG_OPTIONS:Mnetperfmeter-example-results)
PLIST.example_results=	yes
CMAKE_CONFIGURE_ARGS+=	-DWITH_EXAMPLE_RESULTS:BOOL=ON
.else
CMAKE_CONFIGURE_ARGS+=	-DWITH_EXAMPLE_RESULTS:BOOL=OFF
.endif
