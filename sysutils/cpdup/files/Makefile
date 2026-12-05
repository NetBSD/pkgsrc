SRCS=		src/cpdup.c src/hclink.c src/hcproto.c src/md5.c src/misc.c
OBJS=		${SRCS:.c=.o}
LDFLAGS+=	-lcrypto

all: cpdup

cpdup: ${OBJS}
	${CC} ${CFLAGS} -o $@ ${OBJS} ${LDFLAGS}
