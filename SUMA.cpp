#include <stdio.h>
#include <time.h>
#include <stdlib.h>

// ------------------------------
// SUMA ITERATIVA
// ------------------------------
int suma_iterativa(int n) {
    int suma = 0;
    while (n > 0) {
        suma += n % 10;
        n /= 10;
    }
    return suma;
}

// ------------------------------
// SUMA RECURSIVA (con traza de llamadas)
// ------------------------------
int suma_recursiva(int n, int nivel) {
    for (int i = 0; i < nivel; i++) printf("  ");  // sangría
    printf("? Llamada con n=%d\n", n);

    if (n < 10) {
        for (int i = 0; i < nivel; i++) printf("  ");
        printf("? Retorna %d\n", n);
        return n;
    }

    int resultado = n % 10 + suma_recursiva(n / 10, nivel + 1);

    for (int i = 0; i < nivel; i++) printf("  ");
    printf("? Retorna %d\n", resultado);
    return resultado;
}

int main() {
    int n = 12345;
    clock_t inicio, fin;

    printf("=== SUMA DE DIGITOS ===\n");

    // ITERATIVA
    inicio = clock();
    int suma_i = suma_iterativa(n);
    fin = clock();
    printf("\nIterativa: %d\n", suma_i);
    printf("Tiempo: %.6f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    // RECURSIVA
    inicio = clock();
    int suma_r = suma_recursiva(n, 0);
    fin = clock();
    printf("\nRecursiva: %d\n", suma_r);
    printf("Tiempo: %.6f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    return 0;
}

