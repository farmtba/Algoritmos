#include <stdio.h>

// Esta función recibe el arreglo y cuántos hay ahorita ('n')
int agregarDato(int datos[], int n) {
    int nuevoValor;

    // PASO 1: Preguntamos qué número quiere meter al grupo
    printf("\n--- AGREGAR DATO ---");
    printf("\n¿Cual es el nuevo numero que quieres guardar?: ");
    scanf("%d", &nuevoValor);

    // PASO 2: El truco de oro.
    // Si tenemos 'n' elementos (ej. 5), el último ocupado es el 4 (0,1,2,3,4).
    // Por lo tanto, el nuevo dato entra EXACTAMENTE en la posición 'n'.
    datos[n] = nuevoValor;

    // PASO 3: Como ahora el grupo creció, le avisamos al main que hay uno más.
    printf("¡Listo! El numero %d se guardo en la posicion %d.\n", nuevoValor, n);

    return n + 1; // <--- Regresamos el nuevo total de elementos
}

// Función auxiliar para ver que sí se agregó
void imprimir(int datos[], int n) {
    printf("\nArreglo actual: ");
    for(int k = 0; k < n; k++) {
        printf("[%d] ", datos[k]);
    }
    printf("\n");
}

int main() {
    // Imagina que tu arreglo empieza con 3 números
    int miArreglo[100] = {10, 20, 30};
    int total = 3;

    imprimir(miArreglo, total); // Muestra: 10 20 30

    // Llamamos a la función y ACTUALIZAMOS el total
    total = agregarDato(miArreglo, total);

    // Volvemos a imprimir para ver el cambio
    imprimir(miArreglo, total); // Ahora mostrará 4 números

    return 0;
}
