# $NetBSD: buildlink3.mk,v 1.1 2026/12/27 19:19:03 wiz Exp $

BUILDLINK_TREE+=	wxGTK34

.if !defined(WXGTK34_BUILDLINK3_MK)
WXGTK34_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.wxGTK34+=	wxGTK34>=3.4
BUILDLINK_PKGSRCDIR.wxGTK34?=	../../x11/wxGTK34

BUILDLINK_INCDIRS.wxGTK34+=	include/wx-3.4
PREPEND_PATH+=			${PREFIX}/libexec/wx-3.4
CONFIGURE_ARGS+=		--with-wx-version=3.4
CONFIGURE_ARGS+=		--with-wx-config=${PREFIX}/libexec/wx-3.4/wx-config

pkgbase := wxGTK34
.include "../../mk/pkg-build-options.mk"

.include "../../devel/gettext-lib/buildlink3.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk"
.include "../../graphics/png/buildlink3.mk"
.include "../../graphics/tiff/buildlink3.mk"
.if ${OPSYS} != "Darwin"
.include "../../x11/gtk3/buildlink3.mk"
.endif
.endif # WXGTK34_BUILDLINK3_MK

BUILDLINK_TREE+=	-wxGTK34
