#include <stdio.h>

void calcularTodo(int datos[], int n) {
    int k, suma = 0; // La alcancía DEBE empezar en 0
    float promedio;

    for (k = 0; k < n; k++) {
        suma = suma + datos[k]; // Sumamos el valor del cajón a la bolsa
    }

    // El promedio es repartir la bolsa entre todos los cajones
    // Usamos (float) para que nos dé decimales (ej. 7.5 en vez de 7)
    promedio = (float)suma / n;

    printf("Suma de todos: %d\n", suma);
    printf("Promedio: %.2f\n", promedio);
}

int main() {
    int lista[] = {5, 5, 10, 10};
    calcularTodo(lista, 4); // Suma 30, Promedio 7.5
    return 0;
}
