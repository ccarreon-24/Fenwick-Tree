#include "../src/fenwick.h"
#include <assert.h>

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
    fenwick_free(&t);
    assert(t.tree == NULL);
    return 0;
}
