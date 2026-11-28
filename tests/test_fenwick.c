#include "../src/fenwick.h"
#include <assert.h>
#include <stdio.h>

int main(){
    BIT t;
    assert(fenwick_init(&t, 0) == 0);
    assert(fenwick_getcumul(&t, 0) == 0);
    assert(fenwick_getcumul(NULL, 5) == 0);
    assert(fenwick_getcumul(&t, 5) == 0);
    assert(fenwick_init(&t, 3) == 1);
    t.tree[1] = 1;
    t.tree[2] = 2;
    t.tree[3] = 3;

    assert(fenwick_getcumul(&t, 3) == 5);
    assert(fenwick_getcumul(&t, 2) == 2);
    assert(fenwick_getcumul(&t, 1) == 1);

    assert(fenwick_update(NULL, 10, 4) == 0);
    assert(fenwick_update(&t, 0, 0) == 0);
    assert(fenwick_update(&t, 4, 0) == 0);
    assert(fenwick_update(&t, 3, 5) == 1);

    assert(fenwick_getcumul(&t, 3) == 10);
    assert(fenwick_range(&t, 0, 4) == 0);

    assert(fenwick_update(&t, 2, 3) == 1);
    assert(fenwick_getcumul(&t, 3) == 13);
    assert(fenwick_getcumul(&t, 2) == 5);

    assert(fenwick_update(&t, 1, 2) == 1);
    assert(fenwick_getcumul(&t, 1) == 3);
    assert(fenwick_getcumul(&t, 2) == 7);
    assert(fenwick_getcumul(&t, 3) == 15);

    assert(fenwick_range(&t, 2, 3) == 12);

    assert(fenwick_update(&t, 1, 100) == 1);
    assert(fenwick_getcumul(&t, 1) == 103);
    assert(fenwick_getcumul(&t, 2) == 107);
    assert(fenwick_getcumul(&t, 3) == 115);

    assert(fenwick_range(&t, 1, 3) == 115);

    fenwick_free(&t);
    assert(t.tree == NULL);
    
    printf("Todos los tests son correctos\n");
    return 0;

}
