CC = gcc

all: test

test: src/fenwick.c tests/test_fenwick.c
	$(CC) src/fenwick.c tests/test_fenwick.c -o test

experimentos: src/fenwick.c experimentos/operations.c
	$(CC) src/fenwick.c experimentos/operations.c -o experiment

codeforces: src/fenwick.c codeforces/MaxCrossings.c
	$(CC) src/fenwick.c codeforces/MaxCrossings.c -o maxcross

clean:
	rm -f test experiment maxcross

.PHONY: all test experimentos codeforces clean
