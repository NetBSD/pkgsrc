$NetBSD: patch-setup.py,v 1.1 2026/12/08 17:12:30 adam Exp $

Don't install tests.

--- setup.py.orig	2026-12-08 17:09:45.062324833 +0000
+++ setup.py
@@ -54,7 +54,7 @@ setup(
         'Programming Language :: Python :: 3',
         'Topic :: Software Development :: Libraries',
     ],
-    packages=find_packages(),
+    packages=find_packages(exclude=['tests', 'tests*']),
     entry_points={'console_scripts': ['textfsm=textfsm.parser:main']},
     include_package_data=True,
     package_data={'textfsm': ['../testdata/*']},
