/*************************************************************************
Programa:           pienso.c
Tarea que realiza:  Solicita al usuario varios datos sobre un saco de pienso
                    y calcula el precio final del producto basándose en el
                    precio de coste y el beneficio deseado.

Autores:            Daniel Atanasov, Hector Alonso y Marcos Gomez. 
Fecha:              13/10/2026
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
    char nombre[55];
    float tamano, precio_kg, beneficio_porcentaje, beneficio, precio_saco, precio_final;

    // Entradas
    do {
        printf("\n\n\t\t\tCÁLCULO DEL PRECIO FINAL - SACO DE PIENSO\n");
        printf("\t\t\t-----------------------------------------\n");
        printf("\tIntroduzca los siguientes datos:\n");
        printf("\t\tNombre del producto: \t\t");
        fgets(nombre, sizeof(nombre), stdin);
        fflush(stdin);
        printf("\t\tTamaño del saco (en Kg): \t");
        scanf("%f", &tamano);
        fflush(stdin);
        printf("\t\tPrecio coste por Kg:\t\t");
        scanf("%f", &precio_kg);
        fflush(stdin);
        printf("\t\tBeneficio (%%): \t\t\t");
        scanf("%f", &beneficio_porcentaje);
        fflush(stdin);
        if (tamano <= 0 || precio_kg <= 0 || beneficio_porcentaje < 0) {
            printf("\n\tATENCIÓN: Los valores introducidos no son válidos. Por favor, inténtelo de nuevo.\n");
            printf("\n\tPulse <Intro> para continuar...");
            fflush(stdin);
            getchar();
            system("cls");
        }
    } while (tamano <= 0 || precio_kg <= 0 || beneficio_porcentaje < 0);

    // Calculamos los valores de las variables que dependen de
    // las entradas del usuario
    precio_saco = precio_kg * tamano;
    beneficio = (beneficio_porcentaje/100)*precio_saco;
    precio_final = precio_saco + beneficio;

    // Salidas
    printf("\n\tRESULTADOS:\n");
    printf("\t\tPrecio Coste del saco: \t\t\t%.2f Euros\n", precio_saco);
    printf("\t\tBeneficio (%.2f %%):\t\t\t%.2f Euros\n", beneficio_porcentaje, beneficio);
    printf("\t---------------------------------------------------------------\n");
    printf("\tEL PRECIO FINAL del producto es: \t\t%.2f Euros\n", precio_final);
    printf("\t---------------------------------------------------------------\n");

    printf("\n\n\t\t\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();

    return 0;
}