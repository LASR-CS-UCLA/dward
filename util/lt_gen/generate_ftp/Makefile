.SUFFIXES: .c .o

INCLUDE = 

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = generate_ftp.o

SRCS = $(OBJS:.o=.c) 

ALL = gf

all: $(ALL)

gf: $(OBJS)
	$(GCC) -o gen_ftp $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o gen_ftp

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.


generate_ftp.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
generate_ftp.o: /usr/include/bits/stdio_lim.h /usr/include/bits/types.h
generate_ftp.o: /usr/include/bits/wchar.h /usr/include/features.h
generate_ftp.o: /usr/include/_G_config.h /usr/include/gconv.h
generate_ftp.o: /usr/include/gnu/stubs.h /usr/include/libio.h
generate_ftp.o: /usr/include/stdio.h /usr/include/sys/cdefs.h
generate_ftp.o: /usr/include/wchar.h
generate_ftp.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
generate_ftp.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
