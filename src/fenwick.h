#ifndef FENWICK_H
#define FENWICK_H
#include <stddef.h>

#define MAX_SIZE 100

typedef struct BIT{
    int tree[MAX_SIZE];
    size_t n;
} BIT;

void fenwick_init(BIT* t, size_t n);
void fenwick_update(BIT* t, size_t idx, int val);
int fenwick_getcumul(BIT* t, size_t idx);
void fenwick_free(BIT* t);




#endif
