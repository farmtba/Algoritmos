#include <stdio.h>

int eliminar(int datos[], int n) {
    int k, pos;
    printf("¿Que cajon quieres vaciar?: ");
    scanf("%d", &pos);

    // El truco: Empezamos en el hueco que quedó (pos)
    // Traemos al vecino de la derecha (k+1) para que se mude al cajón (k)
    for (k = pos; k < n - 1; k++) {
        datos[k] = datos[k + 1];
    }

    // Al final, hay un carrito menos en el estacionamiento
    return n - 1;
}

int main() {
    int fila[] = {10, 20, 30, 40}; // Si borro el 20 (posicion 1)...
    int n = 4;
    n = eliminar(fila, n); // ...la fila queda {10, 30, 40} y n vale 3
    return 0;
}
