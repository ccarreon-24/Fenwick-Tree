CC = gcc

all: test

test: src/fenwick.c tests/test_fenwick.c
	$(CC) src/fenwick.c tests/test_fenwick.c -o test

clean:
	rm -f test

.PHONY: all test clean
