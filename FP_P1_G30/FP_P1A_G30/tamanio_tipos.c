/*************************************************************************
Programa:           tamanio_tipos.c
Tarea que realiza:  Muestra el tamaño en bytes de diferentes tipos de 
                    datos en memoria.

Autores:            Profesorado de la asignatura, Daniel Atanasov, 
                    Hector Alonso y Marcos Gomez. 
Fecha:              12/10/2026
**************************************************************************/
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(void)
{
    // Configuración de alfabeto en español
    setlocale(LC_CTYPE, "spanish");
    system("cls");

    int x = 27;
    double y = 57568;
    char z = 'A';

    printf("Escribimos 27 con el formato 1 : %d \n", x);
    printf("Escribimos 27 con el formato 2 : %1d \n", x);
    printf("Escribimos 27 con el formato 3 : %10d \n", x);
    printf("Dejamos 3 líneas en blanco...\n\n\n");
    printf("Escribimos 57.568 con el formato 4 : %f \n", y);
    printf("Escribimos 57.568 con el formato 5 : %.3f \n", y);
    printf("Escribimos 57.568 con el formato 6 : %.2f \n", y);
    printf("Escribimos -57.568 con el formato 7 : %.2f \n", -y);
    printf("Escribimos 57.568 con el formato 8 : %5.1f \n", y);
    printf("Escribimos 57.568 con el formato 9 : %10.3f \n", y);
    printf("Escribimos 57.568 con el formato 10: %-10.3f \n", y);
    printf("Escribimos 57.568 con el formato 11: %08.2f \n", y);
    printf("Dejamos 3 líneas en blanco...\n\n\n");
    printf("Escribimos A con el formato 12: %c \n", z);
    printf("Escribimos el valor ASCII de A con el formato 13: %d \n", z);

    printf("\n\n\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();

    return 0;
}