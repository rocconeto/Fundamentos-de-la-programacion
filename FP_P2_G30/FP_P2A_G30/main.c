/*************************************************************************
Título del Programa: main.c
Breve descripción:   Muestra en pantalla las letras mayúsculas del alfabeto
                     (con bucle while), las minúsculas (con bucle do-while)
                     y los dígitos del 0 al 9 (con bucle for) acompañados de
                     sus correspondientes códigos ASCII decimales.

Autores:             Daniel Atanasov, Hector Alonso y Marcos Gomez
Fecha:               23/10/2026
**************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    // Declaración de variables
    int i = 65; // 65 es la A, primer carácter que necesitaremos

    setlocale(LC_CTYPE, "spanish");

    // Mensaje de bienvenida
    system("cls");
    printf("Bienvenido a la aplicación CARACTERES ASCII\n");
    printf("\tPulse <Intro> para continuar...\n");
    getchar();
    system("cls");

    // Mostrar mayúsculas (while)
    printf("Carácteres Alfabéticos (Mayúsculas)\n");
    printf("-----------------------------------\n");
    while (i <= 90) {
        printf("\t%c %d\n", i, i);
        i++;
    }
    printf("\n");
    i = 97;

    // Mostrar minúsculas (do-while)
    printf("Caracteres Alfabéticos (Minúsculas)\n");
    printf("-----------------------------------\n");   
    do {
        printf("\t%c %d\n", i, i);
        i++;
    } while (i <= 122);
    printf("\n");

    // Dígitos (for)
    printf("Dígitos\n");
    printf("-------\n");  
    for (i = 48; i < 58; i++) {
        printf("\t%c %d\n", i, i);
    }

    printf("\nPulse <Intro> para continuar...\n");
    getchar();
    system("cls");

    // Mensaje de despedida
    printf("Gracias por utilizar la aplicación CARACTERES ASCII\n");
    printf("Pulse <Intro> para finalizar...\n");
    getchar();
    system("cls");

    return 0;
}