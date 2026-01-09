savedcmd_00hello.mod := printf '%s\n'   00hello.o | awk '!x[$$0]++ { print("./"$$0) }' > 00hello.mod
