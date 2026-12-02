#include <stdio.h>
#include <string.h>

#define TAM 5

int main(void) {
    int vector[TAM];
    int i, pos;
    char respuesta[20];

    for (i = 0; i < TAM; i++) {
        if (scanf("%d", &vector[i]) != 1) return 1;
    }

    while (1) {
        if (scanf("%d", &pos) != 1) return 1;

        if (pos >= 1 && pos <= TAM) {
            printf("%d\n", vector[pos - 1]);
            if (scanf("%d", &vector[pos - 1]) != 1) return 1;
        } else {
            printf("ERROR\n");
        }

        for (i = 0; i < TAM; i++) {
            printf("%d\n", vector[i]);
        }

        do {
            if (scanf("%19s", respuesta) != 1) return 1;

            if (strcmp(respuesta, "continuar") != 0 && strcmp(respuesta, "finalizar") != 0) {
                printf("ERROR\n");
            }
        } while (strcmp(respuesta, "continuar") != 0 && strcmp(respuesta, "finalizar") != 0);

        if (strcmp(respuesta, "finalizar") == 0) break;
    }

    return 0;
}

