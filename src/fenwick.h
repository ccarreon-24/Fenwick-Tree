#ifndef FENWICK_H
#define FENWICK_H
#include <stddef.h>


typedef struct BIT{
    int *tree;
    size_t n;
} BIT;

int fenwick_init(BIT* t, size_t n);
int fenwick_update(BIT* t, size_t idx, int val);
int fenwick_getcumul(BIT* t, size_t idx);
void fenwick_free(BIT* t);
int fenwick_fill(BIT* t, int a[], size_t n);
int fenwick_range(BIT* t, size_t l, size_t r);



#endif
