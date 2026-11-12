/*************************************************************************
Título del Programa:    ejemploDepuracion.c
Breve descripción:      Solicita la introducción de dos enteros (x, y) y calcula
                        la suma, resta, producto y la suma total de los x 
                        primeros números naturales, sirviendo de base para la 
                        detección de errores lógicos mediante depuración paso a paso.
Autores:                Daniel Atanasov, Pilar Grande Gomez
Fecha:                  23/10/2026
**************************************************************************/

#include <stdio.h>
#include <locale.h>

int main() {
    int x, y;
    int suma, resta, producto; // almacenan los resultados de los cálculos
    int i, sumaTotal;

    setlocale(LC_ALL, "spanish");

    //Pedimos los números al usuario
    printf("\n\t\t PETICIÓN DE DATOS ");
    printf("\n\t\t ================= ");
    printf("\n\t\t Introduzca dos números enteros: ");
    scanf("%d %d", &x, &y);
    fflush(stdin); 

    //Realizamos los cálculos
    suma = x + y;
    resta = x - y;
    producto = x * y;

    //Suma los primeros x números enteros
    sumaTotal = 0;
    for (i = 1; i <= x; i++) {
        sumaTotal = sumaTotal + i;
    }

    //Mostramos resultados en pantalla
    printf("\n\t\t RESULTADOS ");
    printf("\n\t\t ========== \n\n");

    printf("\n\t\t La suma es: %d", suma);
    printf("\n\t\t La resta es: %d", resta);
    printf("\n\t\t El producto es: %d", producto);
    printf("\n\t\t La suma de los %d primeros números naturales es: %d", x, sumaTotal);

    printf("\n\n\t\t Pulse <Intro> para finalizar...\n\n");
    getchar();

    return 0;
}