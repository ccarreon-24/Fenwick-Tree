CC = gcc

all: test

test: src/fenwick.c tests/test_fenwick.c
	$(CC) src/fenwick.c tests/test_fenwick.c -o test

experimentos: src/fenwick.c experimentos/operations.c
	$(CC) src/fenwick.c experimentos/operations.c -o experimentos

clean:
	rm -f test experimentos

.PHONY: all test experimentos clean
