#include <stdio.h>
#include <time.h>

// ------------------------------
// BUSQUEDA BINARIA ITERATIVA
// ------------------------------
int busqueda_iterativa(int arr[], int n, int x) {
    int inicio = 0, fin = n - 1;
    while (inicio <= fin) {
        int medio = (inicio + fin) / 2;
        if (arr[medio] == x) return medio;
        else if (arr[medio] < x) inicio = medio + 1;
        else fin = medio - 1;
    }
    return -1;
}

// ------------------------------
// BUSQUEDA BINARIA RECURSIVA (con traza)
// ------------------------------
int busqueda_recursiva(int arr[], int inicio, int fin, int x, int nivel) {
    for (int i = 0; i < nivel; i++) printf("  ");
    printf("? Llamada con inicio=%d, fin=%d\n", inicio, fin);

    if (inicio > fin) {
        for (int i = 0; i < nivel; i++) printf("  ");
        printf("? No encontrado\n");
        return -1;
    }

    int medio = (inicio + fin) / 2;
    if (arr[medio] == x) {
        for (int i = 0; i < nivel; i++) printf("  ");
        printf("? Encontrado en índice %d\n", medio);
        return medio;
    }
    else if (arr[medio] > x)
        return busqueda_recursiva(arr, inicio, medio - 1, x, nivel + 1);
    else
        return busqueda_recursiva(arr, medio + 1, fin, x, nivel + 1);
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11, 13};
    int n = 7, x = 9;
    clock_t inicio, fin;

    printf("=== BUSQUEDA BINARIA ===\n");

    // ITERATIVA
    inicio = clock();
    int pos_i = busqueda_iterativa(arr, n, x);
    fin = clock();
    printf("\nIterativa: índice=%d\n", pos_i);
    printf("Tiempo: %.6f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    // RECURSIVA
    inicio = clock();
    int pos_r = busqueda_recursiva(arr, 0, n - 1, x, 0);
    fin = clock();
    printf("\nRecursiva: índice=%d\n", pos_r);
    printf("Tiempo: %.6f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    return 0;
}

