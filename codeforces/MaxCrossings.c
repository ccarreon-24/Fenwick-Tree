#include <stdlib.h>
#include <stdio.h>
#include "../src/fenwick.h"

int MaxCrossings(int wires[], size_t n){
  BIT t;
  if(!fenwick_init(&t, n)) return 0;

  int maxcross = 0;
  for(size_t i = 0; i < n; i++){
    maxcross += fenwick_getcumul(&t, n) - fenwick_getcumul(&t, wires[i] - 1);
    fenwick_update(&t, wires[i], 1);
  }
  fenwick_free(&t);
  return maxcross;
}

int main(){
  int tests = 0;
  scanf("%d", &tests);

  int results[tests];

  for(size_t i = 0; i < tests; i++){
    int n = 0;
    scanf("%d", &n);
    
    int a[n];
    
    for(size_t k = 0; k < n; k++)
        scanf("%d", &a[k]);
  
    results[i] = MaxCrossings(a, n);
  }

  for(size_t i = 0; i < tests; i++)
      printf("%d\n", results[i]);
  
  return 0;
}
