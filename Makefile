HDRS:=$(wildcard linux/*.h)
SRCS:=$(wildcard *.c)

cbmc: $(HDRS) $(SRCS)
	cbmc --stop-on-fail $(SRCS) -I.

gcc: $(HDRS) $(SRCS)
	bear -- gcc -O0 -o /dev/null -Wall $(SRCS) -I.
