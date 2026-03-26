#include <stdio.h>

// Esta función es como un recepcionista que llena los espacios
int leerDatos(int datos[]) {
    int tot, k; // 'tot' es cuántos carritos llegan, 'k' es el número de cajón

    printf("¿Cuantos carritos vas a estacionar?: ");
    scanf("%d", &tot); // Guardamos el total de carritos

    // El ciclo FOR es como caminar por el pasillo
    // Empezamos en el cajón 0 (k=0)
    // Caminamos mientras no pasemos el total (k < tot)
    // En cada paso, avanzamos al siguiente cajón (k++)
    for (k = 0; k < tot; k++) {
        printf("Mete un numero en el cajon %d: ", k);
        // Usamos & porque le decimos al programa la DIRECCIÓN exacta del cajón
        scanf("%d", &datos[k]);
    }
    return tot; // Le avisamos al jefe (main) cuantos cajones llenamos
}

void imprimirDatos(int datos[], int n) {
    printf("\n--- Revisando los cajones ---\n");
    for (int k = 0; k < n; k++) {
        // Mostramos qué hay guardado en el cajón 'k'
        printf("En el cajon %d hay un: %d\n", k, datos[k]);
    }
}

int main() {
    int miEstacionamiento[100]; // Apartamos 100 cajones
    int ocupados;

    ocupados = leerDatos(miEstacionamiento); // Llenamos y guardamos el número
    imprimirDatos(miEstacionamiento, ocupados); // Pasamos el número para saber dónde parar

    return 0;
}
