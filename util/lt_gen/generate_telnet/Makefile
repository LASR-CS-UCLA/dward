.SUFFIXES: .c .o

INCLUDE = 

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = runtelnet.o

SRCS = $(OBJS:.o=.c) 

ALL = rt

all: $(ALL)

rt: $(OBJS)
	$(GCC) -o run_telnet $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o run_telnet

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.


runtelnet.o: /usr/include/alloca.h /usr/include/bits/endian.h
runtelnet.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
runtelnet.o: /usr/include/bits/select.h /usr/include/bits/sigset.h
runtelnet.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
runtelnet.o: /usr/include/bits/types.h /usr/include/bits/waitflags.h
runtelnet.o: /usr/include/bits/waitstatus.h /usr/include/bits/wchar.h
runtelnet.o: /usr/include/endian.h /usr/include/features.h
runtelnet.o: /usr/include/_G_config.h /usr/include/gconv.h
runtelnet.o: /usr/include/gnu/stubs.h /usr/include/libio.h
runtelnet.o: /usr/include/stdio.h /usr/include/stdlib.h
runtelnet.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
runtelnet.o: /usr/include/sys/sysmacros.h /usr/include/sys/types.h
runtelnet.o: /usr/include/time.h /usr/include/wchar.h /usr/include/xlocale.h
runtelnet.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
runtelnet.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
