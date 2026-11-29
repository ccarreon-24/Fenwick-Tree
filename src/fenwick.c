#include "fenwick.h"
#include <stddef.h>
#include <stdlib.h>

int fenwick_init(BIT* t, size_t n){
    if(!t) return 0;

    t->tree = NULL;
    t->n = 0;

    if(n == 0) return 0;
    
    t->tree = (int*)malloc(sizeof(int) * (n + 1));
    if(!t->tree) return 0;

    for(int i = 0; i <= n; i++)
        t->tree[i] = 0;
    
    t->n = n;

    return 1;
}

int fenwick_update(BIT* t, size_t idx, int val){
    if(!t || !t->tree || idx == 0 || idx > t->n) return 0;

    while(idx <= t->n){
        t->tree[idx] += val;
        idx += idx - (idx & (idx - 1));
    }

    return 1;
}

int fenwick_getcumul(BIT* t, size_t idx){
    if(!t || !t->tree || t->n == 0 || idx > t->n) return 0;

    int sum = t->tree[0];
    while(idx > 0){
        sum += t->tree[idx];
        idx = idx & (idx - 1); 
    }
    return sum;
}
void fenwick_free(BIT* t){
    if(!t) return;

    free(t->tree);
    t->tree = NULL;
    t->n = 0;
}

int fenwick_range(BIT* t, size_t l, size_t r){
    if(!t || !t->tree || l == 0 || l > r || r > t->n) return 0;

    return fenwick_getcumul(t, r) - fenwick_getcumul(t, l - 1);
}

int fenwick_fill(BIT* t, int a[], size_t n){
    
    if(t->n != n) return 0;

    int k = 1;
    size_t i = 0;

    while(k){
        k = fenwick_update(t, i + 1, a[i]);
        i++;
    }

    return i > n;
}
