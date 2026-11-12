/*************************************************************************
Programa:           polucion_v1.c
Tarea que realiza:  Pide tres mediciones de polución y calcula el 
                    índice promedio, comparándolo con un valor de corte.

Autores:            Daniel Atanasov, Hector Alonso y Marcos Gomez. 
Fecha:              12/10/2026
**************************************************************************/
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(void) {
    // Configuración de alfabeto en español manteniendo el punto
    // como separador decimal
    setlocale(LC_CTYPE, "spanish");
    system("cls");

    // Declaración de variables
    float polucion1, polucion2, polucion3, indice;

    // Entradas
    do {
        printf("\n\n\t\t\tCONTROL DE POLUCIÓN - Versión2\n");
        printf("\t\t\t------------------------------\n");
        printf("\tIntroduzca los datos de las mediciones:");
        scanf("%f %f %f", &polucion1, &polucion2, &polucion3);
        if (polucion1 < 0 || polucion2 < 0 || polucion3 < 0) {
            printf("\n\tATENCIÓN: Los valores introducidos no son válidos. Por favor, inténtelo de nuevo.\n");
            printf("\n\tPulse <Intro> para continuar...");
            fflush(stdin);
            getchar();
            system("cls");
        }
    } while (polucion1 < 0 || polucion2 < 0 || polucion3 < 0);

    indice = (polucion1 + polucion2 + polucion3)/3;

    // Salidas comparando las entradas con un valor de corte
    if (indice >= 50) {
        printf("\n\tEl Índice de Polución es: %.1f ==> ¡¡ SITUACIÓN PELIGROSA !!\n", indice);
    } else {
        printf("\n\tEl Índice de Polución es: %.1f ==> SITUACIÓN NORMAL\n", indice);
    }

    printf("\n\n\t\t\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();

    return 0;
}