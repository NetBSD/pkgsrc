#!/bin/sh

# This script must be sourced.
# Do not terminate the calling shell on errors.

# Determine HOME.
[ -n "$HOME" ] || HOME=$(getent passwd "$USER" | cut -d: -f6)

# Determine hostname.
HOSTNAME=$(uname -n) || return 1

# Load user settings, if found.
[ -f "$HOME/.startkeychainrc" ] && . "$HOME/.startkeychainrc"

# If SSHKEYS is unset or empty, search for private keys in ~/.ssh.
if [ -z "${SSHKEYS:-}" ]; then
    if [ -d "$HOME/.ssh" ]; then
        SSHKEYS=$(find "$HOME/.ssh" -type f ! -name '*.pub' \
            -exec grep -l -E -e \
            '-----BEGIN (OPENSSH|RSA|DSA|EC) PRIVATE KEY-----' {} \; |
            tr '\n' ' ')
    else
        printf '%s\n' "warning: SSH directory $HOME/.ssh not found." >&2
    fi
fi

# Default GPGKEYS to an empty string.
: "${GPGKEYS:=}"
# Keep keychain output silent by default.
: "${KCHOPTS:=--immediate --quiet --no-gui}"

# Keychain environment files.
ssh_env="$HOME/.keychain/${HOSTNAME}-sh"
gpg_env="$HOME/.keychain/${HOSTNAME}-sh-gpg"

# Warn if no SSH keys were found.
if [ -z "$SSHKEYS" ]; then
    printf '%s\n' "warning: no private keys found in $HOME/.ssh." >&2
fi

# Check whether there are any keys to load.
if [ -z "$SSHKEYS" ] && [ -z "$GPGKEYS" ]; then
    printf '%s\n' \
        "error: no key id provided" \
        "Use SSHKEYS and GPGKEYS variables to specify one or more key to load." >&2

    return 1
fi

# Initialize keychain.
if ! keychain $KCHOPTS $SSHKEYS $GPGKEYS; then
    printf '%s\n' "error: keychain initialization failed" >&2
    return 1
fi

# Import the agent environment.
for file in "$ssh_env" "$gpg_env"; do
    [ -f "$file" ] && . "$file"
done

unset KCHOPTS SSHKEYS GPGKEYS
