#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../src/fenwick.h"

int arrcumulado(int* arr, size_t idx){
    int suma = 0;
    for(int i = 0; i < idx; i++)
        suma += arr[i];

    return suma;
}

int main(){
    int datos[] = {3, 2, 1, 5, 4, 2, 1, 6};
    size_t n = 8;

    int* arr = (int*)malloc(sizeof(int)* n);
    if(!arr) return 0;

    for(int i = 0; i < n; i++)
        arr[i] = arr[i] = datos[i];

    BIT t;
    if(!fenwick_init(&t, n)) return 0;

    if(!fenwick_fill(&t, datos, n)){
        fenwick_free(&t);
        return 0;
    }

    return 0;
}
