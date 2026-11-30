#include <stdio.h>

struct Alumno {
    char nombre[50];
    int edad;
    int anio;
};

int main() {

    struct Alumno alumnos[3];

    for(int i = 0; i < 3; i++) {

        printf("\nAlumno %d\n", i + 1);

        printf("Nombre: ");
        scanf("%s", alumnos[i].nombre);

        printf("Edad: ");
        scanf("%d", &alumnos[i].edad);

        printf("Anio: ");
        scanf("%d", &alumnos[i].anio);
    }

    printf("\nDATOS INGRESADOS\n");

    for(int i = 0; i < 3; i++) {

        printf("\nAlumno %d\n", i + 1);
        printf("Nombre: %s\n", alumnos[i].nombre);
        printf("Edad: %d\n", alumnos[i].edad);
        printf("Anio: %d\n", alumnos[i].anio);
    }

    return 0;
}