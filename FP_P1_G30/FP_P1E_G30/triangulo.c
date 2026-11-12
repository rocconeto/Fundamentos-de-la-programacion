/*************************************************************************
Programa:           triangulo.c
Tarea que realiza:  Solicita al usuario los valores de los catetos de un 
                    triángulo rectángulo y calcula la hipotenusa, el área y el 
                    perímetro del triángulo.

Autores:            Daniel Atanasov, Hector Alonso y Marcos Gomez. 
Fecha:              13/10/2026
**************************************************************************/
#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <stdlib.h>

int main(void) {
    // Configuración de alfabeto en español manteniendo el punto
    // como separador decimal
    setlocale(LC_CTYPE, "spanish");
    system("cls");

    // Declaración de variables
    float c1, c2, hipotenusa, area, perimetro;

    // Entradas
    do {
        printf("\n\n\t\t\tTRIÁNGULO RECTÁNGULO\n");
        printf("\t\t\t--------------------\n\n");
        printf("\t\tIntroduzca Cateto 1: ");
        scanf("%f", &c1);
        fflush(stdin);
        printf("\n\t\tIntroduzca Cateto 2: ");
        scanf("%f", &c2);
        fflush(stdin);
        if (c1 <= 0 || c2 <= 0) {
            printf("\n\tATENCIÓN: Los valores introducidos no son válidos. Por favor, inténtelo de nuevo.\n");
            printf("\n\tPulse <Intro> para continuar...");
            fflush(stdin);
            getchar();
            system("cls");
        }
    } while (c1 <= 0 || c2 <= 0);

    // Cálculos
    hipotenusa = sqrt(c1*c1 + c2*c2);
    area = (c1*c2)/2;
    perimetro = c1 + c2 + hipotenusa;

    // Salidas
    printf("\n\t\tResultados:\n");
    printf("\t\t-----------\n\n");
    printf("\t\tLa hipotenusa es:\t%.2f cm\n", hipotenusa);
    printf("\t\tEl área es:\t\t%.2f cm2\n", area);
    printf("\t\tEl perímetro es:\t%.2f cm\n", perimetro);

    printf("\n\t\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();

    return 0;
}