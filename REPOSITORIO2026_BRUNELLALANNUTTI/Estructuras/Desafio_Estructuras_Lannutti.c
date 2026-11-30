#include <stdio.h>

typedef struct {

    int edad;
    char iniciales[10];
    char sangre[5];
    float altura;

} Paciente;

int main() {

    Paciente paciente;
    int opcion;

    printf("Edad: ");
    scanf("%d", &paciente.edad);

    printf("Iniciales: ");
    scanf("%s", paciente.iniciales);

    printf("Tipo de sangre: ");
    scanf("%s", paciente.sangre);

    printf("Altura (m): ");
    scanf("%f", &paciente.altura);

    do {

        printf("\nMENU\n");
        printf("1. Mostrar edad\n");
        printf("2. Mostrar iniciales\n");
        printf("3. Mostrar tipo de sangre\n");
        printf("4. Mostrar altura\n");
        printf("5. Mostrar todos los datos\n");
        printf("0. Salir\n");

        printf("Opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {

            case 1:
                printf("Edad: %d\n", paciente.edad);
                break;

            case 2:
                printf("Iniciales: %s\n", paciente.iniciales);
                break;

            case 3:
                printf("Tipo de sangre: %s\n", paciente.sangre);
                break;

            case 4:
                printf("Altura: %.2f m\n", paciente.altura);
                break;

            case 5:
                printf("\nDATOS DEL PACIENTE\n");
                printf("Edad: %d\n", paciente.edad);
                printf("Iniciales: %s\n", paciente.iniciales);
                printf("Tipo de sangre: %s\n", paciente.sangre);
                printf("Altura: %.2f m\n", paciente.altura);
                break;

            case 0:
                printf("Programa finalizado.\n");
                break;

            default:
                printf("Opcion invalida.\n");
        }

    } while(opcion != 0);

    return 0;
}