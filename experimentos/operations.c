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
    size_t tamanos[] = {100, 1000, 10000, 100000};
    size_t n_t = 4;

    for(size_t p = 0; p < n_t; p++){ 
        size_t n = tamanos[p];
        int* arr = (int*)malloc(sizeof(int)* n);
        if(!arr) return 0;

        for(int i = 0; i < n; i++)
            arr[i] = (i % 10) + 1;

        BIT t;
        if(!fenwick_init(&t, n)) return 0;

        if(!fenwick_fill(&t, arr, n)){
            free(arr);
            fenwick_free(&t);
            return 0;
        }
    
        size_t R = 10000;
        clock_t inicio, fin;

        volatile int sink = 0;

        inicio = clock();
        for(size_t r = 0; r < R; r++)
            sink += arrcumulado(arr, n - 1);
        fin = clock();

        double narr = ((double)(fin - inicio) * 1e9 / CLOCKS_PER_SEC) / R;

        inicio = clock();
        for(size_t r = 0; r < R; r++)
            sink += fenwick_getcumul(&t, n - 1);
        fin = clock();

        double nfen = ((double)(fin - inicio) * 1e9 / CLOCKS_PER_SEC) / R;
        
        printf("Tamaño del arreglo: %ld\n", n);
        printf("Arreglo: %.2f ns por consulta\n", narr);
        printf("Arbol fenwick: %.2f ns por consulta\n", nfen);
        printf("\n");

        free(arr);
        fenwick_free(&t); 
    }

    return 0;
}
