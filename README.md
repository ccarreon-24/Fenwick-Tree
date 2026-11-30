# Fenwick Tree (Binary Indexed Tree) en C

Implementación en C del Fenwick Tree utilizando manipulación de bits , junto con casos de prueba unitarios, la solución a un problema de programación competitiva y pruebas experimental de rendimiento.

## Contenido del Repositorio

* **`src/fenwick.c`:** Implementación principal del Fenwick Tree.
* **`tests/test_fenwick.c`:** Casos de prueba unitarios (construcción, prefijos, rangos y actualizaciones).
* **`experimentos/operations.c`:** Pruebas experimentales para medir y comparar tiempos de ejecución.
* **`codeforces/MaxCrossings.c`:** Solución al problema *Maximum Crossings* de Codeforces mediante conteo de inversiones.

## Compilación y Ejecución

* Ejecute `make test` (o `make`) y luego `./test` para compilar y verificar los casos de prueba.
* Ejecute `make experimentos` y luego `./experiment` para compilar y reproducir el experimento.
* Ejecute `make codeforces` y luego `./maxcross` para compilar y ejecutar la solución del problema de Codeforces.
* Ejecute `make clean` para eliminar todos los ejecutables generados (`test`, `experiment` y `maxcross`).
