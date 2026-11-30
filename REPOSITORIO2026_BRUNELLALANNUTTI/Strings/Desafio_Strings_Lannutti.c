#include <stdio.h>
#include <string.h>

int main() {

    char opcion[20];

    do {

        printf("\nIngrese 'continuar' o 'finalizar': ");
        scanf("%s", opcion);

        if(strcmp(opcion, "continuar") == 0) {

            printf("El programa continua...\n");

        } else if(strcmp(opcion, "finalizar") == 0) {

            printf("Finalizando programa...\n");

        } else {

            printf("ERROR: opcion invalida.\n");

        }

    } while(strcmp(opcion, "finalizar") != 0);

    return 0;
}