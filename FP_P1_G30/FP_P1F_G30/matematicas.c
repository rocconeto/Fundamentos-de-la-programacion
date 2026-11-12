/*************************************************************************
Programa:           matematicas.c
Tarea que realiza:  Solicita al usuario dos números enteros y le permite
                    realizar varias operaciones matemáticas con ellos.

Autores:            Daniel Atanasov, Hector Alonso y Marcos Gomez. 
Fecha:              15/10/2026
**************************************************************************/
#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>

int main(void) {
    // Configuración de alfabeto en español manteniendo el punto
    // como separador decimal
    setlocale(LC_ALL, "spanish");
    setlocale(LC_NUMERIC, "C"); 

    // Declaración de variables
    int opc, n1, n2;
    bool numeros_introducidos = false;

    // Mensaje de bienvenida exigido por el pliego
    system("cls");
    printf("\n\n\t\tBienvenido a la aplicación CONTROL DE MENÚS\n");
    printf("\n\n\t\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();
    system("cls");

    do {
        // Menú de opciones
        printf("\n\t\tMENÚ PRINCIPAL\n");
        printf("\t\t--------------\n");
        printf("\n\t1.- Petición de números\n");
        printf("\t2.- Suma\n");
        printf("\t3.- Resta\n");
        printf("\t4.- Multiplicación\n");
        printf("\t5.- División\n");
        printf("\t6.- Resto de la división entera\n");
        printf("\t7.- Raíz cuadrada del primer número\n");
        printf("\t0.- Salir\n");

        printf("\n\tElija opción: ");
        scanf("%d", &opc);
        fflush(stdin);

        // Validamos que el usuario haya introducido los números antes de operar (opciones 2 a 7)
        if (opc >= 2 && opc <= 7 && !numeros_introducidos) {
            system("cls");
            printf("\n\tATENCIÓN: debe ejecutar antes la opción 1 del menú\n");
            printf("\n\tPulse <Intro> para continuar...");
            fflush(stdin);
            getchar();
            system("cls");
            continue; 
        }

        system("cls");

        switch(opc) {
            case 1:
                printf("\n\t\tPETICIÓN DE NÚMEROS\n");
                printf("\t\t-------------------\n");
                printf("\n\tIntroduzca dos números enteros: ");
                scanf("%d %d", &n1, &n2);
                numeros_introducidos = true;
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 2:
                printf("\n\t\tSUMA\n");
                printf("\t\t----\n");
                printf("\n\tResultado: %d + %d = %d\n", n1, n2, n1 + n2);
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 3:
                printf("\n\t\tRESTA\n");
                printf("\t\t-----\n");
                printf("\n\tResultado: %d - %d = %d\n", n1, n2, n1 - n2);
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 4:
                printf("\n\t\tMULTIPLICACIÓN\n");
                printf("\t\t--------------\n");
                printf("\n\tResultado: %d * %d = %d\n", n1, n2, n1 * n2);
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 5:
                printf("\n\t\tDIVISIÓN\n");
                printf("\t\t--------\n");
                if (n2 != 0) {
                    printf("\n\tResultado: %d / %d = %.2f\n", n1, n2, (float)n1 / n2);
                } else {
                    printf("\n\tError: División por cero no permitida.\n");
                }
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 6:
                printf("\n\t\tRESTO DE LA DIVISIÓN ENTERA\n");
                printf("\t\t---------------------------\n");
                if (n2 != 0) {
                    printf("\n\tResultado: %d %% %d = %d\n", n1, n2, n1 % n2);
                } else {
                    printf("\n\tError: División por cero no permitida.\n");
                }
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 7:
                printf("\n\t\tRAÍZ CUADRADA\n");
                printf("\t\t-------------\n");
                if (n1 >= 0) {
                    printf("\n\tResultado: sqrt(%d) = %.2f\n", n1, sqrt(n1));
                } else {
                    printf("\n\tError: No se puede calcular la raíz cuadrada de un número negativo.\n");
                }
                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 0:
                printf("\n\n\t\tGracias por utilizar nuestro programa\n");
                printf("\n\n\t\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                break;

            default:
                printf("\n\tOpción incorrecta. Elija otra opción\n");
                printf("\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;
        }
        
    } while(opc != 0);

    return 0;
}