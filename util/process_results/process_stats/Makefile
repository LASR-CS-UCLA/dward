.SUFFIXES: .c .o

INCLUDE = 

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = process_stats.o

SRCS = $(OBJS:.o=.c) 

ALL = process_stats

all: $(ALL)

process_stats: $(OBJS)
	$(GCC) -o process_stats $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o process_stats

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.
