/*************************************************************************
Programa:           polucion_v2.c
Tarea que realiza:  Pide tres mediciones de polución y un valor de corte y 
                    calcula el índice promedio, comparándolo con el valor 
                    de corte introducido.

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
    float polucion1, polucion2, polucion3, indice, corte;

    // Entradas
    do {
        printf("\n\n\t\t\tCONTROL DE POLUCIÓN - Versión2\n");
        printf("\t\t\t------------------------------\n");
        printf("\tIntroduzca los datos de las mediciones:");
        scanf("%f %f %f", &polucion1, &polucion2, &polucion3);
        printf("\t¿Valor de Corte?: ");
        scanf(" %f", &corte);
        if (polucion1 < 0 || polucion2 < 0 || polucion3 < 0 || corte < 0) {
            printf("\n\tATENCIÓN: Los valores introducidos no son válidos. Por favor, inténtelo de nuevo.\n");
            printf("\n\tPulse <Intro> para continuar...");
            fflush(stdin);
            getchar();
            system("cls");
        }
    } while (polucion1 < 0 || polucion2 < 0 || polucion3 < 0 || corte < 0);

    indice = (polucion1 + polucion2 + polucion3)/3;
    
    // Salidas comparando las entradas con el valor de corte introducido
    if (indice >= corte) {
        printf("\n\tEl Índice de Polución es: %.1f ==> ¡¡ SITUACIÓN PELIGROSA !!\n", indice);
    } else {
        printf("\n\tEl Índice de Polución es: %.1f ==> SITUACIÓN NORMAL\n", indice);
    }

    printf("\n\n\t\t\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();

    return 0;
}