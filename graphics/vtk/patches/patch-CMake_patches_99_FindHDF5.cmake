$NetBSD: patch-CMake_patches_99_FindHDF5.cmake,v 1.1 2027/01/01 13:17:54 mef Exp $

https://discourse.cmake.org/t/hdf5-2-0-has-breaking-changes-cmake-doesnt-set-the-hdf5-is-parallel-variable-anymore/15444/2

--- CMake/patches/99/FindHDF5.cmake.orig	2025-09-18 05:02:27.000000000 +0900
+++ CMake/patches/99/FindHDF5.cmake	2027-01-01 21:46:40.628798769 +0900
@@ -506,7 +506,7 @@ if(NOT HDF5_FOUND AND NOT HDF5_NO_FIND_PACKAGE_CONFIG_
         if(HDF5_FIND_DEBUG)
             message(STATUS "Found HDF5 at ${HDF5_DIR} via NO_MODULE. Now trying to extract locations etc.")
         endif()
-        set(HDF5_IS_PARALLEL ${HDF5_ENABLE_PARALLEL})
+        set(HDF5_IS_PARALLEL ${HDF5_PROVIDES_PARALLEL})
         set(HDF5_INCLUDE_DIRS ${HDF5_INCLUDE_DIR})
         set(HDF5_LIBRARIES)
         if (NOT TARGET hdf5 AND NOT TARGET hdf5-static AND NOT TARGET hdf5-shared)
