#!@RCD_SCRIPTS_SHELL@
#
# $NetBSD: forgejo-runner.sh,v 1.2 2026/12/05 04:39:56 khorben Exp $
#
# PROVIDE: forgejo-runner
# REQUIRE: DAEMON
#
# You will need to set some variables in @SYSCONFBASE@/rc.conf to start forgejo-runner:
#
# forgejo_runner=YES
# forgejo_runner_command="daemon"	# the default (or e.g., "cache-server")

$_rc_subr_loaded . @SYSCONFBASE@/rc.subr

name="forgejo_runner"
rcvar=${name}
required_files="@PKG_SYSCONFDIR@/config.yaml"
command="@PREFIX@/bin/forgejo-runner"
start_precmd="forgejo_runner_start_precmd"

: ${forgejo_runner_command:="daemon"}

forgejo_runner_env="HOME=@FORGEJO_RUNNER_USER_HOME@"
forgejo_runner_env="${forgejo_runner_env} PATH=@PREFIX@/bin:$PATH"

forgejo_runner_user="@FORGEJO_RUNNER_USER@"
forgejo_runner_group="@FORGEJO_RUNNER_GROUP@"

forgejo_runner_start_precmd()
{
	logfile="@VARBASE@/log/forgejo-runner.log"

	if [ ! -f "$logfile" ]; then
		touch "$logfile"
		chown "$forgejo_runner_user:$forgejo_runner_group" "$logfile" || true
	fi
}

cd /

load_rc_config $name
command_args="--config @PKG_SYSCONFDIR@/config.yaml ${forgejo_runner_command} >> @VARBASE@/log/forgejo-runner.log 2>&1 &"
run_rc_command "$1"
