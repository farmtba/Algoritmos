#include <stdio.h>

int buscarMayor(int datos[], int n) {
    int k, elMasGrande;

    // PASO 1: Agarras el primer carrito y dices "Este es mi campeon"
    elMasGrande = datos[0];

    // PASO 2: Vas a ver a los demás (desde el 1 en adelante)
    for (k = 1; k < n; k++) {
        // PASO 3: Si el carrito del cajón 'k' es MAS GRANDE que mi campeón...
        if (datos[k] > elMasGrande) {
            // ... entonces el nuevo carrito es mi nuevo campeón
            elMasGrande = datos[k];
        }
    }
    return elMasGrande; // Al final, regresamos al ganador
}

int main() {
    int valores[] = {10, 50, 20, 80, 30}; // Ejemplo rápido
    int n = 5;
    int ganador = buscarMayor(valores, n);
    printf("El numero mas grandote es: %d\n", ganador);
    return 0;
}
