#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct BIT {
    long long *tree;
    size_t n;
} BIT;

int fenwick_init(BIT* t, size_t n) {
    if (!t) return 0;

    t->tree = NULL;
    t->n = 0;

    if (n == 0) return 0;

    t->tree = (long long*)malloc(sizeof(long long) * (n + 1));
    if (!t->tree) return 0;

    for (size_t i = 0; i <= n; i++) {
        t->tree[i] = 0;
    }

    t->n = n;
    return 1;
}

int fenwick_update(BIT* t, size_t idx, long long val) {
    if (!t || !t->tree || idx == 0 || idx > t->n) return 0;

    while (idx <= t->n) {
        t->tree[idx] += val;
        idx += idx - (idx & (idx - 1));
    }

    return 1;
}

long long fenwick_getcumul(BIT* t, size_t idx) {
    if (!t || !t->tree || t->n == 0 || idx > t->n) return 0;

    long long sum = t->tree[0];
    while (idx > 0) {
        sum += t->tree[idx];
        idx = idx & (idx - 1);
    }
    return sum;
}

void fenwick_free(BIT* t) {
    if (!t) return;

    free(t->tree);
    t->tree = NULL;
    t->n = 0;
}

long long fenwick_range(BIT* t, size_t l, size_t r) {
    if (!t || !t->tree || l == 0 || l > r || r > t->n) return 0;

    return fenwick_getcumul(t, r) - fenwick_getcumul(t, l - 1);
}

int fenwick_fill(BIT* t, long long a[], size_t n) {
    if (t->n != n) return 0;

    int k = 1;
    size_t i = 0;

    while (k) {
        k = fenwick_update(t, i + 1, a[i]);
        i++;
    }

    return i > n;
}

long long MaxCrossings(int wires[], size_t n) {
    BIT t;
    if (!fenwick_init(&t, n)) return 0;

    long long maxcross = 0;
    for (size_t i = 0; i < n; i++) {
        maxcross += fenwick_getcumul(&t, n) - fenwick_getcumul(&t, (size_t)(wires[i] - 1));
        fenwick_update(&t, (size_t)wires[i], 1);
    }

    fenwick_free(&t);
    return maxcross;
}

int main(void) {
    int tests = 0;
    if (scanf("%d", &tests) != 1) return 0;

    long long *results = (long long*)malloc(sizeof(long long) * (size_t)tests);
    if (!results) return 1;

    for (int i = 0; i < tests; i++) {
        int n = 0;
        if (scanf("%d", &n) != 1) {
            free(results);
            return 0;
        }

        int *a = (int*)malloc(sizeof(int) * (size_t)n);
        if (!a) {
            free(results);
            return 1;
        }

        for (int k = 0; k < n; k++) {
            scanf("%d", &a[k]);
        }

        results[i] = MaxCrossings(a, (size_t)n);
        free(a);
    }

    for (int i = 0; i < tests; i++) {
        printf("%lld\n", results[i]);
    }

    free(results);
    return 0;
}