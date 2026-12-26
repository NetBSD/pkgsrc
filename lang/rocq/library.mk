# $NetBSD: library.mk,v 1.1 2026/12/26 19:48:12 alnsn Exp $
#
# This Makefile fragment is intended to be included by packages
# that install compiled .vo files.
#

.if !defined(ROCQ_LIBRARY_MK)
ROCQ_LIBRARY_MK:=

.include "../../lang/rocq/version.mk"

# Compiled .vo files are stamped with the exact Rocq version
# they were built with and other versions refuse to load them,
# so packages installing them must depend on this version.
DEPENDS+=	rocq-${ROCQ_VERSION}{,nb[0-9]*}:../../lang/rocq

.endif	# ROCQ_LIBRARY_MK
