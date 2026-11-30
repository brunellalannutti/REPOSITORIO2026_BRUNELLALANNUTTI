#include <stdio.h>

struct Alumno {
    char nombre[50];
    int edad;
    int anio;
};

int main() {

    struct Alumno alumno;

    printf("Ingrese nombre: ");
    scanf("%s", alumno.nombre);

    printf("Ingrese edad: ");
    scanf("%d", &alumno.edad);

    printf("Ingrese anio: ");
    scanf("%d", &alumno.anio);

    printf("\nDATOS INGRESADOS\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Anio: %d\n", alumno.anio);

    printf("\nModificar datos\n");

    printf("Nuevo nombre: ");
    scanf("%s", alumno.nombre);

    printf("Nueva edad: ");
    scanf("%d", &alumno.edad);

    printf("Nuevo anio: ");
    scanf("%d", &alumno.anio);

    printf("\nDATOS MODIFICADOS\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Anio: %d\n", alumno.anio);

    return 0;
}