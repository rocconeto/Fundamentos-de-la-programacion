/*************************************************************************
Título del Programa: FP_P2B_GXX - main.c
Breve descripción:   Sistema de menús repetitivo que gestiona el cálculo de
                     raíces cuadradas, series numéricas, conteo dinámico de
                     caracteres sin cadenas (hasta 'Z'), abecedarios y un
                     submenú para dibujar figuras geométricas con asteriscos.
Autores:             Daniel Atanasov, Hector Alonso y Marcos Gomez
Fecha:               23/10/2026
**************************************************************************/

#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>

int main(void) {
    // Configuración de alfabeto en español manteniendo el punto
    // como separador decimal
    setlocale(LC_CTYPE, "spanish");

    // Declaración de variables
    int opc, opc2, n, i, j, k, suma, cont_lineas;
    char c;
    int total, alfabeticos, vocales, digitos, parentesis, otros;

    // Mensaje de bienvenida exigido por el pliego
    system("cls");
    printf("\n\n\t\tBienvenido a la aplicación SISTEMA DE MENÚS\n");
    printf("\n\n\t\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();
    system("cls");

    do {
        // Menú de opciones
        printf("\n\t\tMENÚ PRINCIPAL\n");
        printf("\t\t==============\n");
        printf("\n\t1.- Calcular Raíz cuadrada\n");
        printf("\t2.- Imprimir n primeros números naturales (ascendente) y su suma\n");
        printf("\t3.- Imprimir n primeros números naturales (descendente)\n");
        printf("\t4.- Contar caracteres\n");
        printf("\t5.- Imprimir abecedario en mayúsculas (ascendente)\n");
        printf("\t6.- Imprimir abecedario en minúsculas (descendente)\n");
        printf("\t7.- Submenú FIGURAS\n");
        printf("\t0.- Salir\n");

        printf("\n\tElija opción: ");
        scanf("%d", &opc);
        fflush(stdin);

        // Validamos que la opción esté entre 0 y 7
        if (opc < 0 || opc > 7) {
            system("cls");
            printf("\n\tATENCIÓN: opción introducida no válida\n");
            printf("\n\tPulse <Intro> para continuar...");
            fflush(stdin);
            getchar();
            system("cls");
            continue; 
        }

        system("cls");

        switch(opc) {
            case 1:
                // Calcular raíz cuadrada de forma repetitiva hasta introducir un negativo
                do {
                    printf("\n\tCalcular Raíz Cuadrada");
                    printf("\n\t----------------------\n\n");
                    printf("\tIntroduzca un número entero positivo (negativo para salir): ");
                    scanf("%d", &n);
                    fflush(stdin);

                    if (n < 0) {
                        printf("\n\tATENCIÓN: el número introducido es negativo. Volviendo al menú principal.\n");
                        printf("\n\tPulse <Intro> para volver al menú principal...");
                        fflush(stdin);
                        getchar();
                        system("cls");
                    } else {
                        printf("\n\tLa raíz cuadrada de %d es: %.2f\n", n, sqrt(n));
                        printf("\n\tPulse <Intro> para continuar...");
                        fflush(stdin);
                        getchar();
                        system("cls");
                    }

                } while (n >= 0);
                break; 

            case 2:
                // n primeros números naturales (ascendente) y su suma 
                suma = 0;

                do {
                    printf("\n\tImprimir n primeros números naturales (ascendente) y su suma");
                    printf("\n\t------------------------------------------------------------\n\n");
                    printf("\tIntroduzca el valor de n: ");
                    scanf("%d", &n);
                    fflush(stdin);

                    if (n <= 0) {
                        printf("\n\tATENCIÓN: el número introducido no es válido\n");
                        printf("\n\tPulse <Intro> para continuar...");
                        fflush(stdin);
                        getchar();
                        system("cls");
                    }
                } while (n <= 0);

                printf("\n\t");
                i = 1;
                while (i <= n) {
                    suma += i;
                    printf("%d ", i);
                    i++;
                }

                printf("\n\n\tLa suma de los %d primeros números naturales es: %d\n", n, suma);
                printf("\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls"); 
                break; 

            case 3:
                // n primeros números naturales (descendente)
                do {
                    printf("\n\tImprimir n primeros números naturales (descendente)");
                    printf("\n\t---------------------------------------------------\n\n");
                    printf("\tIntroduzca el valor de n: ");
                    scanf("%d", &n);
                    fflush(stdin);

                    if (n <= 0) {
                        printf("\n\tATENCIÓN: el número introducido no es válido\n");
                        printf("\n\tPulse <Intro> para continuar...");
                        fflush(stdin);
                        getchar();
                        system("cls");
                    }
                } while (n <= 0);

                printf("\n\t");
                for (i = n; i > 0; i--) {
                    printf("%d ", i);
                }

                printf("\n\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls"); 
                break; 

            case 4:
                // Contar caracteres (sin usar cadenas)
                total = 0;
                alfabeticos = 0;
                vocales = 0;
                digitos = 0;
                parentesis = 0;
                otros = 0;

                printf("\n\t\tCONTAR CARACTERES\n");
                printf("\t\t=================\n\n");
                printf("\tIntroduzca caracteres (finalice con 'Z'): ");
                
                // Lectura del primer carácter
                scanf("%c", &c);

                while (c != 'Z') {
                    // Ignoramos el salto de línea
                    if (c != '\n') {
                        total++;

                        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
                            alfabeticos++;
                            // Comprobamos si además de alfabético es vocal
                            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
                                c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                                vocales++;
                            }
                        } else if (c >= '0' && c <= '9') {
                            digitos++;
                        } else if (c == '(') {
                            parentesis++;
                        } else {
                            otros++;
                        }
                    }
                    // Leemos el siguiente carácter de la cola
                    scanf("%c", &c);
                }
                fflush(stdin);

                printf("\n\tResultados del recuento:\n");
                printf("\t------------------------\n");
                printf("\t- Número total de caracteres leídos (sin 'Z'): %d\n", total);
                printf("\t- Número de caracteres alfabéticos leídos:     %d\n", alfabeticos);
                printf("\t- Número de vocales leídas:                    %d\n", vocales);
                printf("\t- Número de dígitos leídos:                    %d\n", digitos);
                printf("\t- Número de paréntesis de apertura leídos:     %d\n", parentesis);
                printf("\t- Número de otros caracteres leídos:           %d\n", otros);

                printf("\n\tPulse <Intro> para continuar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;

            case 5:
                // Imprimir abecedario en mayúsculas (ascendente) 
                printf("\n\tABECEDARIO EN MAYÚSCULAS (Ascendente)");
                printf("\n\t=====================================\n\n\t");
                
                i = 65;
                while (i <= 90) {
                    printf("%c ", i);
                    i++;
                }

                printf("\n\n\tPulse <Intro> para continuar....");
                fflush(stdin);
                getchar();
                system("cls"); 
                break; 

            case 6:
                // Imprimir abecedario en minúsculas (descendente) 
                cont_lineas = 0;
                printf("\n\tABECEDARIO EN MINÚSCULAS (Descendente)");
                printf("\n\t======================================\n\n");
                
                for (i = 122; i >= 97; i--) {
                    printf("\t%c\n", i);
                    cont_lineas++;

                    if (cont_lineas == 10 && i > 97) {
                        printf("\n\tPulse <Intro> para continuar....");
                        fflush(stdin);
                        getchar();
                        system("cls");
                        printf("\n\tABECEDARIO EN MINÚSCULAS (Descendente)");
                        printf("\n\t======================================\n\n");
                        cont_lineas = 0;
                    }
                }

                printf("\n\tPulse <Intro> para continuar....");
                fflush(stdin);
                getchar();
                system("cls"); 
                break; 

            case 7:
                do {
                    // Submenú figuras
                    printf("\n\t\tSUBMENÚ FIGURAS\n");
                    printf("\t\t===============\n");
                    printf("\n\t1.- Dibujar cuadrado\n");
                    printf("\t2.- Dibujar triángulo ajustado a la izquierda\n");
                    printf("\t3.- Dibujar triángulo ajustado a la derecha\n");
                    printf("\t0.- Volver al menú principal\n");

                    printf("\n\tElija opción: ");
                    scanf("%d", &opc2);
                    fflush(stdin);

                    if (opc2 < 0 || opc2 > 3) {
                        system("cls");
                        printf("\n\tATENCIÓN: opción seleccionada no válida\n");
                        printf("\n\tPulse <Intro> para continuar...");
                        fflush(stdin);
                        getchar();
                        system("cls");
                        continue; 
                    }

                    system("cls");
                
                    switch(opc2) {
                        case 1:
                            // Dibujar cuadrado
                            do {
                                printf("\n\tDIBUJAR CUADRADO");
                                printf("\n\t================\n\n");
                                printf("\tIntroduzca el lado del cuadrado: ");
                                scanf("%d", &n);
                                fflush(stdin);

                                if (n <= 0) {
                                    printf("\n\tATENCIÓN: el número introducido no es válido\n");
                                    printf("\n\tPulse <Intro> para continuar...");
                                    fflush(stdin);
                                    getchar();
                                    system("cls");
                                }
                            } while (n <= 0);

                            printf("\n\tEl cuadrado correspondiente de lado %d es...\n\n", n);
                            for (i = 0; i < n; i++) {
                                printf("\t");
                                for (j = 0; j < n; j++) {
                                    printf("*");
                                }
                                printf("\n");
                            }
                            printf("\n\tPulse <Intro> para continuar...");
                            fflush(stdin);
                            getchar();
                            system("cls");
                            break;

                        case 2:
                            // Dibujar triángulo ajustado a la izquierda
                            do {
                                printf("\n\tDIBUJAR TRIÁNGULO AJUSTADO A LA IZQUIERDA");
                                printf("\n\t=========================================\n\n");
                                printf("\tIntroduzca el lado del triángulo: ");
                                scanf("%d", &n);
                                fflush(stdin);

                                if (n <= 0) {
                                    printf("\n\tATENCIÓN: el número introducido no es válido\n");
                                    printf("\n\tPulse <Intro> para continuar...");
                                    fflush(stdin);
                                    getchar();
                                    system("cls");
                                }
                            } while (n <= 0);

                            printf("\n\tEl triángulo correspondiente de lado %d es...\n\n", n);
                            for (i = 1; i <= n; i++) {
                                printf("\t");
                                for (j = 0; j < i; j++) {
                                    printf("*");
                                }
                                printf("\n");
                            }
                            printf("\n\tPulse <Intro> para continuar...");
                            fflush(stdin);
                            getchar();
                            system("cls");
                            break;

                        case 3:
                            // Dibujar triángulo ajustado a la derecha
                            do {
                                printf("\n\tDIBUJAR TRIÁNGULO AJUSTADO A LA DERECHA");
                                printf("\n\t=======================================\n\n");
                                printf("\tIntroduzca el lado del triángulo: ");
                                scanf("%d", &n);
                                fflush(stdin);

                                if (n <= 0) {
                                    printf("\n\tATENCIÓN: el número introducido no es válido\n");
                                    printf("\n\tPulse <Intro> para continuar...");
                                    fflush(stdin);
                                    getchar();
                                    system("cls");
                                }
                            } while (n <= 0);

                            printf("\n\tEl triángulo correspondiente de lado %d es...\n\n", n);
                            for (i = 1; i <= n; i++) {
                                printf("\t");
                                for (j = 0; j < (n - i); j++) {
                                    printf(" ");
                                }
                                for (k = 0; k < i; k++) {
                                    printf("*");
                                }                        
                                printf("\n");        
                            }
                            printf("\n\tPulse <Intro> para continuar...");
                            fflush(stdin);
                            getchar();
                            system("cls");
                            break;

                        case 0:
                            fflush(stdin);
                            break;
                    }
                } while (opc2 != 0);
                break;

            case 0:
                printf("\n\n\t\tGracias por utilizar nuestro programa SISTEMA DE MENÚS\n");
                printf("\n\n\t\tPulse <Intro> para finalizar...");
                fflush(stdin);
                getchar();
                system("cls");
                break;
        }
        
    } while(opc != 0);

    return 0;
}