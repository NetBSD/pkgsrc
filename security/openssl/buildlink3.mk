# $NetBSD: buildlink3.mk,v 1.58 2026/12/15 13:43:01 gdt Exp $

BUILDLINK_TREE+=	openssl

.if !defined(OPENSSL_BUILDLINK3_MK)
OPENSSL_BUILDLINK3_MK:=

.include "../../mk/bsd.fast.prefs.mk"

# API_DPENDS being 1.1.1 is incorrect, because openssl 3 does not
# support the 1.1.1 API.  Many programs written for openssl 1.1.1 do
# not build, and have been patched by upstream or pkgsrc to
# accommodate etiher API.  API_DEPENDS remains 1.1.1 because leaving
# it and fixing avoided dragging in openssl3 on NetBSD 9 and other
# older systems, at least until various programs updated to only
# support >=3.
# TODO: Change to >=3.1.4 after the branch.
BUILDLINK_API_DEPENDS.openssl+=	openssl>=1.1.1
# pksgsrc updated from 1.1.1 to 3.1.4, and that changed the shlib to
# .3.  Thus, ABI_DEPENDS should be at least >3.1.4.
# TODO: Fix after the branch.
BUILDLINK_ABI_DEPENDS.openssl+=	openssl>=3
BUILDLINK_PKGSRCDIR.openssl?=	../../security/openssl

# Ensure that -lcrypt comes before -lcrypto when linking so that the
# system crypt() routine is used.
#
.if ${OPSYS} != "Cygwin"
WRAPPER_REORDER_CMDS+=	reorder:l:crypt:crypto
.endif

SSLBASE=	${BUILDLINK_PREFIX.openssl}
BUILD_DEFS+=	SSLBASE

.endif # OPENSSL_BUILDLINK3_MK

BUILDLINK_TREE+=	-openssl
