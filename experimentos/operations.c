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
    
    size_t R = 10000000;
    clock_t inicio, fin;

    volatile int sink = 0;

    inicio = clock();
    for(size_t r = 0; r < R; r++)
        sink += arrcumulado(arr, 7);
    fin = clock();

    double narr = ((double)(fin - inicio) * 1e9 / CLOCKS_PER_SEC) / R;

    inicio = clock();
    for(size_t r = 0; r < R; r++)
        sink += fenwick_getcumul(&t, 8);
    fin = clock();

    double nfen = ((double)(fin - inicio) * 1e9 / CLOCKS_PER_SEC) / R;

    printf("Arreglo: %.2f ns por consulta\n", narr);
    printf("Arbol fenwick: %.2f ns por consulta\n", nfen);

    free(arr);
    fenwick_free(&t); 

    return 0;
}
