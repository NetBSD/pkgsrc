# $NetBSD: options.mk,v 1.20 2026/12/06 06:27:45 vins Exp $

PKG_OPTIONS_VAR=		PKG_OPTIONS.fastfetch
PKG_OPTIONS_OPTIONAL_GROUPS=	server
PKG_OPTIONS_GROUP.server=	wayland x11

PKG_SUPPORTED_OPTIONS=	chafa dconf dbus glib2 imagemagick libelf lua opencl \
			oss pulseaudio python sqlite3 threads xfce4-wm
PKG_SUGGESTED_OPTIONS=	glib2 x11


CHECK_BUILTIN.pthread:= yes
.include "../../mk/pthread.builtin.mk"
CHECK_BUILTIN.pthread:= no

.if ${USE_BUILTIN.pthread:tl} == yes
PKG_SUGGESTED_OPTIONS+=	threads
.endif

.include "../../graphics/MesaLib/features.mk"
.if ${MESALIB_SUPPORTS_EGL:tl} == "yes"
PKG_SUPPORTED_OPTIONS+= opengl
PKG_SUGGESTED_OPTIONS+= opengl
.endif

.if ${MESALIB_SUPPORTS_DRI:tl} == "yes"
PKG_SUPPORTED_OPTIONS+=	libdrm
PKG_SUGGESTED_OPTIONS+=	libdrm
.endif

.include "../../multimedia/libva/available.mk"
.if ${VAAPI_AVAILABLE:tl} == "yes"
PKG_SUPPORTED_OPTIONS+= vaapi
PKG_SUGGESTED_OPTIONS+= vaapi
.endif

.include "../../multimedia/libvdpau/available.mk"
.if ${VDPAU_AVAILABLE:tl} == "yes"
PKG_SUPPORTED_OPTIONS+= vdpau
PKG_SUGGESTED_OPTIONS+= vdpau
.endif

PKG_SUGGESTED_OPTIONS.Linux+=		dbus pulseaudio sqlite3
PKG_SUGGESTED_OPTIONS.FreeBSD+=		oss sqlite3
PKG_SUGGESTED_OPTIONS.DragonFly+=	oss sqlite3

.include "../../mk/bsd.options.mk"

##
## D-Bus
## * NetworkManager support (Linux)
## * Enables media player detection.
##
.if !empty(PKG_OPTIONS:Mdbus)
.  include "../../sysutils/dbus/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_DBUS=OFF
.endif

##
## DConf
## * Needed for values that are only stored in DConf
## * Fallback for GSettings
##
.if !empty(PKG_OPTIONS:Mdconf)
.  include "../../devel/dconf/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_DCONF=OFF
.endif

##
## libchafa
## Supports image output as ascii art
##
.if !empty(PKG_OPTIONS:Mchafa)
.  include "../../graphics/chafa/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_CHAFA=OFF
.endif

##
## libdrm
## * Fallback if both wayland and x11 are not available
## * AMD GPU properties detection
##
.if !empty(PKG_OPTIONS:Mlibdrm)
.  include "../../x11/libdrm/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_DRM=OFF
CMAKE_CONFIGURE_ARGS+=  -DENABLE_DRM_AMDGPU=OFF
.endif

##
## libGIO
## Provides output for values that are only stored in GSettings.
##
.if !empty(PKG_OPTIONS:Mglib2)
.  include "../../devel/glib2/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_GIO=OFF
.endif

##
## libelf
## Needed for st terminal font detection.
##
.if !empty(PKG_OPTIONS:Mlibelf)
.  include "../../devel/libelf/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_ELF=OFF
.endif

##
## Lua
## Adds lua scripting support.
##
.if !empty(PKG_OPTIONS:Mlua)
.  include "../../lang/lua/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_LUA=OFF
.endif

##
## ImageMagick
## Supports image output using sixel or kitty graphics protocol.
##
.if !empty(PKG_OPTIONS:Mimagemagick)
.  include "../../graphics/ImageMagick/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_IMAGEMAGICK6=OFF
CMAKE_CONFIGURE_ARGS+=  -DENABLE_IMAGEMAGICK7=OFF
.endif

##
## MesaLib
## Needed by the OpenGL module for gl context creation.
##
.if !empty(PKG_OPTIONS:Mopengl)
.  include "../../mk/mesa.buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_EGL=OFF
.endif

##
## OpenCL
## OpenCL framework support.
##
.if !empty(PKG_OPTIONS:Mopencl)
.  include "../../parallel/ocl-icd/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_OPENCL=OFF
.endif

##
## OSS
## Provides sound device detection.
## (through the Open Sound System Library)
##
.if !empty(PKG_OPTIONS:Moss)
.  include "../../mk/oss.buildlink3.mk"
.endif

##
## Pulseaudio
## Provides sound device detection.
## (through the PulseAudio sound server)
##
.if !empty(PKG_OPTIONS:Mpulseaudio)
.  include "../../audio/pulseaudio/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_PULSE=OFF
.endif

##
## Python
## * Needed for zsh and fish shell completions.
## * Needed for man page generation and embedded pciids
##
.if !empty(PKG_OPTIONS:Mpython)
.  include "../../lang/python/batteries-included.mk"
PYTHON_FOR_BUILD_ONLY=	no

SUBST_CLASSES+=		python
SUBST_STAGE.python=	pre-configure
SUBST_MESSAGE.python=	Replacing python interpreter.
SUBST_FILES.python+=	completions/fastfetch.fish completions/fastfetch.zsh
SUBST_SED.python+=	-e "s:python3:${PYTHONBIN:Q}:g"
.else
PYTHON_FOR_BUILD_ONLY=	tool
.endif

##
## SQLite
## Needed for pkg (FreeBSD) & rpm package count.
##
.if !empty(PKG_OPTIONS:Msqlite3)
.  include "../../databases/sqlite3/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_SQLITE3=OFF
CMAKE_CONFIGURE_ARGS+=  -DENABLE_RPM=OFF
.endif

##
## Threads
## Enables multithreading.
##
.if !empty(PKG_OPTIONS:Mthreads)
.  include "../../mk/pthread.buildlink3.mk"
PTHREAD_AUTO_VARS=      yes
PTHREAD_OPTS+=          require
CMAKE_CONFIGURE_ARGS+=  -DENABLE_THREADS=ON
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_THREADS=OFF
.endif

##
## VA-API
## Needed to detect hardware-accelerated video \
## encoding/decoding over X11.
##
.if !empty(PKG_OPTIONS:Mvaapi)
.  include "../../multimedia/libva/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_VAX11=OFF
CMAKE_CONFIGURE_ARGS+=  -DENABLE_VADRM=OFF
.endif

##
## VDPAU
## Hardware video acceleration codec detection via VDPAU-API.
## Used primarily as a fallback for NVIDIA GPUs on Linux and BSD.
##
.if !empty(PKG_OPTIONS:Mvdpau)
.  include "../../multimedia/libvdpau/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_VDPAU=OFF
.endif

##
## Wayland
## Better display performance and output in wayland sessions.
##
.if !empty(PKG_OPTIONS:Mwayland)
.  include "../../devel/wayland/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_WAYLAND=OFF
.endif

##
## XFConf
## Needed for XFWM theme and XFCE Terminal font detection.
##
.if !empty(PKG_OPTIONS:Mxfce4-wm)
.  include "../../devel/xfce4-conf/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_XFCONF=OFF
.endif

##
## X11
## Required for display detection and faster WM detection.
##
.if !empty(PKG_OPTIONS:Mx11)
.  include "../../x11/libXrandr/buildlink3.mk"
.  include "../../x11/libxcb/buildlink3.mk"
.  include "../../x11/libX11/buildlink3.mk"
.else
CMAKE_CONFIGURE_ARGS+=  -DENABLE_XRANDR=OFF
CMAKE_CONFIGURE_ARGS+=  -DENABLE_XCB=OFF
CMAKE_CONFIGURE_ARGS+=  -DENABLE_X11=OFF
.endif
