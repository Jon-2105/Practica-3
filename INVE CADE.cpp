#include <stdio.h>
#include <string.h>
#include <time.h>

// ------------------------------
// INVERSIÓN ITERATIVA
// ------------------------------
void invertir_iterativa(char str[]) {
    int i, j;
    char temp;
    int len = strlen(str);
    for (i = 0, j = len - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

// ------------------------------
// INVERSIÓN RECURSIVA (con traza)
// ------------------------------
void invertir_recursiva(char str[], int inicio, int fin, int nivel) {
    for (int i = 0; i < nivel; i++) printf("  ");
    printf("? Llamada con inicio=%d, fin=%d\n", inicio, fin);

    if (inicio >= fin) {
        for (int i = 0; i < nivel; i++) printf("  ");
        printf("? Retorna (base)\n");
        return;
    }

    char temp = str[inicio];
    str[inicio] = str[fin];
    str[fin] = temp;

    invertir_recursiva(str, inicio + 1, fin - 1, nivel + 1);

    for (int i = 0; i < nivel; i++) printf("  ");
    printf("? Retorna\n");
}

int main() {
    char texto[] = "hola";
    char texto2[] = "hola";

    clock_t inicio, fin;

    printf("=== INVERTIR CADENA ===\n");

    // ITERATIVA
    inicio = clock();
    invertir_iterativa(texto);
    fin = clock();
    printf("\nIterativa: %s\n", texto);
    printf("Tiempo: %.6f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    // RECURSIVA
    inicio = clock();
    invertir_recursiva(texto2, 0, strlen(texto2) - 1, 0);
    fin = clock();
    printf("\nRecursiva: %s\n", texto2);
    printf("Tiempo: %.6f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    return 0;
}

