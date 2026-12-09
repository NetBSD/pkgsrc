$NetBSD: patch-cpan_CPAN-Meta-YAML_lib_CPAN_Meta_YAML.pm,v 1.1 2026/12/09 22:18:24 wiz Exp $

CPAN::Meta::YAML versions before 0.021 for Perl take quadratic time to
load a value containing a long run of whitespace.

CPAN::Meta::YAML reads and writes a subset of YAML for CPAN Meta files.

Trailing whitespace is stripped from each scalar value with s/\s*\z//.
Because \s* can match the empty string, the match is attempted at every
offset, and inside a run of whitespace followed by another character
each attempt scans the rest of the run before failing. The time grows
with the square of the run's length.

An attacker who can supply a YAML document can exhaust CPU with a
single long line.

CVE-2026-148636

--- cpan/CPAN-Meta-YAML/lib/CPAN/Meta/YAML.pm.orig	2026-05-14 00:58:28.000000000 +0000
+++ cpan/CPAN-Meta-YAML/lib/CPAN/Meta/YAML.pm
@@ -1,11 +1,11 @@ use warnings;
 use 5.008001; # sane UTF-8 support
 use strict;
 use warnings;
-package CPAN::Meta::YAML; # git description: v1.75-3-g85169f1
+package CPAN::Meta::YAML; # git description: v1.76-5-g625bd31
 # XXX-INGY is 5.8.1 too old/broken for utf8?
 # XXX-XDG Lancaster consensus was that it was sufficient until
 # proven otherwise
-$CPAN::Meta::YAML::VERSION = '0.020';
+$CPAN::Meta::YAML::VERSION = '0.021';
 ; # original $VERSION removed by Doppelgaenger
 
 #####################################################################
@@ -137,7 +137,7 @@ my %UNESCAPES = (
 
 # These 3 values have special meaning when unquoted and using the
 # default YAML schema. They need quotes if they are strings.
-my %QUOTE = map { $_ => 1 } qw{
+my %QUOTE = map +($_ => 1), qw{
     null true false
 };
 
@@ -238,7 +238,7 @@ Did you decode with lax ":utf8" instead of strict ":en
         return $self unless length $string;
 
         # Split the file into lines
-        my @lines = grep { ! /^\s*(?:\#.*)?\z/ }
+        my @lines = grep !/^\s*(?:\#.*)?\z/,
                 split /(?:\015{1,2}\012|\015|\012)/, $string;
 
         # Strip the initial YAML header
@@ -327,7 +327,7 @@ sub _load_scalar {
     my ($self, $string, $indent, $lines) = @_;
 
     # Trim trailing whitespace
-    $string =~ s/\s*\z//;
+    $string =~ s/\s+\z//;
 
     # Explitic null/undef
     return undef if $string eq '~';
@@ -645,7 +645,7 @@ sub _dump_string {
         $self->_error($@);
     }
 
-    join '', map { "$_\n" } @lines;
+    join '', map "$_\n", @lines;
 }
 
 sub _has_internal_string_value {
@@ -814,7 +814,7 @@ sub _can_flock {
     else {
         require Config;
         my $c = \%Config::Config;
-        $HAS_FLOCK = grep { $c->{$_} } qw/d_flock d_fcntl_can_lock d_lockf/;
+        $HAS_FLOCK = grep $c->{$_}, qw/d_flock d_fcntl_can_lock d_lockf/;
         require Fcntl if $HAS_FLOCK;
         return $HAS_FLOCK;
     }
@@ -876,7 +876,7 @@ CPAN::Meta::YAML - Read and write a subset of YAML for
 
 =head1 VERSION
 
-version 0.020
+version 0.021
 
 =head1 SYNOPSIS
 
