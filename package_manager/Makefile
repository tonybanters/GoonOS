CC      ?= gcc
CFLAGS  ?= -std=c11 -Wall -Wextra -Werror -O2

SRCS := $(wildcard src/*.c)
OBJS := $(SRCS:.c=.o)
BIN  := goon

$(BIN): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -f $(OBJS) $(BIN)

.PHONY: clean
