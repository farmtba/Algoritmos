#include <stdio.h>

int contarRepetidos(int datos[], int n) {
    int k, buscado, contador = 0; // El contador empieza en 0

    printf("¿Que numero quieres contar?: ");
    scanf("%d", &buscado);

    for (k = 0; k < n; k++) {
        // Si el valor en el cajon 'k' es igual al que busco...
        if (datos[k] == buscado) {
            contador = contador + 1; // ¡Encontramos uno! Sumamos 1
        }
    }
    return contador; // Regresamos cuántos hubo en total
}

int main() {
    int misNumeros[] = {7, 3, 7, 2, 7};
    int totalSietes = contarRepetidos(misNumeros, 5);
    printf("El numero aparecio %d veces.\n", totalSietes);
    return 0;
}
