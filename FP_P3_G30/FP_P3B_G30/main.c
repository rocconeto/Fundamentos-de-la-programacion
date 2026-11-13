#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

// Funciones de menú
void mensaje_bienvenida(void);
void mensaje_despedida(void);
void pausa(void);
int menu(void);

// Subprogramas
int leer_entero(void);
void mostrarDia(int entero);
void ordenarNumeros(void);
void calculosParesImpares(int *suma_par, int *suma_impar, float *media_par, float *media_impar);
void resultadosParesImpares(void);
int resto(int n1, int n2);
void mostrarCuadrados(int entero);
float areaTriangulo(float a, float b, float angulo);
float hipotenusa(float c1, float c2);

int main(void) {
    int entero, opc;
    bool entero_introducido = false;    

    setlocale(LC_CTYPE, "spanish");
    
    mensaje_bienvenida();
    pausa();
    do {
        opc = menu();
        switch(opc) {
            case 1:
                entero = leer_entero();
                entero_introducido = true;
                break;

            case 2:
                if (!entero_introducido) {
                    printf("\n\tATENCIÓN: debe ejecutar antes la opción 1 del menú\n");
                    pausa();
                } else {
                    // Mostrar día de la semana correspondiente al número introducido
                    mostrarDia(entero);
                    pausa();
                }
                break;

            case 3:
                ordenarNumeros();
                pausa();
                break;

            case 4:
                resultadosParesImpares();
                pausa();
                break;

            case 5:
                int n1, n2;
                printf("\n\tCALCULAR DEL RESTO DE LA DIVISIÓN ENTERA");
                printf("\n\t-------------------------------------\n");
                printf("\n\tIntroduzca dos números enteros: ");
                scanf("%d %d", &n1, &n2);
                if (n2 == 0) {
                    printf("\n\tATENCIÓN: no se puede dividir entre cero.\n");
                } else {
                    printf("\n\t***El resto de la división entera es: %d***\n", resto(n1, n2));
                }
                pausa();
                break;

            case 6:
                if (!entero_introducido) {
                    printf("\n\tATENCIÓN: debe ejecutar antes la opción 1 del menú\n");
                    pausa();
                } else {
                    // Mostrar cuadrados del número introducido
                    mostrarCuadrados(entero);
                    pausa();
                }
                break;

            case 7:
                float a, b, angulo;
                printf("\n\tÁREA DEL TRIÁNGULO (Ley del seno)");
                printf("\n\t----------------------------------\n");
                printf("\n\tIntroduzca Lado 1 (cm): ");
                scanf("%f", &a);
                printf("\n\tIntroduzca Lado 2 (cm): ");
                scanf("%f", &b);
                printf("\n\t¿Cuál es el ángulo existente entre ambos?: ");
                scanf("%f", &angulo);
                printf("\n\t***EL ÁREA del triángulo es: %.2f cm2***\n", areaTriangulo(a, b, angulo));
                pausa();
                break;

            case 8:
                float c1, c2;
                printf("\n\tHIPOTENUSA DEL TRIÁNGULO RECTÁNGULO");
                printf("\n\t-------------------------------------\n");
                printf("\n\tIntroduzca Cateto 1 (cm): ");
                scanf("%f", &c1);
                printf("\n\tIntroduzca Cateto 2 (cm): ");
                scanf("%f", &c2);
                printf("\n\t***LA HIPOTENUSA del triángulo es: %.2f cm***\n", hipotenusa(c1, c2));
                pausa();
                break;
            case 0:
                mensaje_despedida();
                pausa();
                break;
        }
    } while (opc != 0);
    return 0;
}
// ================================
//  3. DESARROLLO DE SUBPROGRAMAS 
// ================================

/*************************************************************************/
/*Nombre: mensaje_bienvenida                                             */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla un mensaje de bienvenida         */
/*************************************************************************/
void mensaje_bienvenida(void) {
    system("cls");
    printf("\n\n\tBienvenido a la aplicación Sistema de menús y subprogramas");
}

/*************************************************************************/
/*Nombre: mensaje_despedida                                              */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla un mensaje de despedida        */
/*************************************************************************/
void mensaje_despedida(void) {
    system("cls");
    printf("\n\n\tGracias por utilizar nuestro programa");
}

/*************************************************************************/
/*Nombre: pausa                                                          */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla un mensaje de pausa            */
/*************************************************************************/
void pausa(void) {
    printf("\n\tPulse <Intro> para continuar...");
    fflush(stdin);
    getchar();
    system("cls");
}

/*************************************************************************/
/*Nombre: menu                                                           */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: opc                                              */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla el menú principal              */
/*************************************************************************/
int menu(void) {
    int opc;
    system("cls");
    printf("\n\t\tMENÚ PRINCIPAL\n");
    printf("\t\t==============\n");
    printf("\n\t1.- Leer entero (1...7)\n");
    printf("\t2.- Mostrar día de la semana (con letras)\n");
    printf("\t3.- Ordenar números\n");
    printf("\t4.- Cálculos con pares/impares\n");
    printf("\t5.- Calcular el resto de la división entera\n");
    printf("\t6.- Cuadrado de números enteros\n");
    printf("\t7.- Área de un triángulo (Ley del seno)\n");
    printf("\t8.- Hipotenusa de un triángulo rectángulo (Teorema de Pitágoras)\n");
    printf("\t0.- Salir\n");

    printf("\n\tElija opción: ");
    scanf("%d", &opc);
    fflush(stdin);

    // Validamos que la opción esté entre 0 y 8
    if (opc < 0 || opc > 8) {
        system("cls");
        printf("\n\tATENCIÓN: opción introducida no válida\n");
        pausa();
        return menu();
    } else {
        system("cls");
        return opc;
    }
}

/*************************************************************************/
/*Nombre: leer_entero                                                    */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: entero                                           */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Lee un número entero entre 1 y 7, validando la      */
/*                    entrada del usuario y devolviendo el valor leído   */
/*************************************************************************/
int leer_entero(void) {
    int entero;
    do {
        printf("\n\tLeer Entero (1...7)");
        printf("\n\t-------------------\n\n");
        printf("\tIntroduzca número (1...7): ");
        scanf("%d", &entero);
        fflush(stdin);

        if (entero < 1 || entero > 7) {
            printf("\n\tATENCIÓN: el número introducido está fuera del rango (1...7). Introduzca un valor válido.\n");
            pausa();

        } else {
            printf("\n\t*** El número leído es %d ***\n", entero);
            pausa();
        }

    } while (entero < 1 || entero > 7);

    return entero;
}

/*************************************************************************/
/*Nombre: mostrarDia                                                     */
/*Parámetros de Entrada: entero                                          */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: que se haya ejecutado la función leer_entero           */
/*Tarea que realiza: Muestra por pantalla el día de la semana en función */
/*                del entero introducido por el usuairio                 */
/*************************************************************************/
void mostrarDia(int entero) {
    const char* dias_semana[] = {"LUNES", "MARTES", "MIÉRCOLES", "JUEVES", "VIERNES", "SÁBADO", "DOMINGO"};
    printf("\n\tMOSTRAR DÍA DE LA SEMANA");
    printf("\n\t------------------------\n");
    printf("\n\tEl día correspondiente es: %s\n", dias_semana[entero - 1]);
}

/*************************************************************************/
/*Nombre: ordenarNumeros                                                 */
/*Parámetros de Entrada: n1, n2                                          */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Ordena dos números enteros introducidos por el      */
/*                   usuario                                             */
/*************************************************************************/
void ordenarNumeros(void) {
    int n1, n2;
    printf("\n\tIntroduzca dos números: ");
    scanf("%d %d", &n1, &n2);
    if (n1 > n2) {
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }
    printf("\n\tLos números ordenados son: %d y %d\n", n1, n2);
}

/*************************************************************************/
/*Nombre: calculosParesImpares                                           */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Realiza cálculos con números pares e impares        */
/*************************************************************************/
void calculosParesImpares(int *suma_par, int *suma_impar, float *media_par, float *media_impar) {
    *suma_par = 0;
    *suma_impar = 0;
    for (int i = 1; i <= 150; i++)  {
        if (i % 2 == 0) {
            *suma_par += i;
        } else {
            *suma_impar += i;
        }
    }
    *media_par = (float)*suma_par / 75;
    *media_impar = (float)*suma_impar / 75;
}

/*************************************************************************/
/*Nombre: resultadosParesImpares                                         */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Realiza cálculos con números pares e impares        */
/*************************************************************************/
void resultadosParesImpares(void) {
    int suma_par, suma_impar;
    float media_par, media_impar;
    calculosParesImpares(&suma_par, &suma_impar, &media_par, &media_impar);
    printf("\n\tCALCULOS CON PARES E IMPARES");
    printf("\n\t-------------------------\n");
    printf("\n\tLa suma de los PARES es: %d", suma_par);
    printf("\n\tLa suma de los IMPARES es: %d\n", suma_impar);
    printf("\n\tLa media de los PARES es: %.2f", media_par);
    printf("\n\tLa media de los IMPARES es: %.2f\n", media_impar);
}


/*************************************************************************/
/*Nombre: resto                                                          */
/*Parámetros de Entrada: n1, n2                                          */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: dados dos números enteros calcula el resto de la    */ 
/*                   división entera sin usar el operador %              */
/*************************************************************************/
int resto(int n1, int n2) {
    int cociente = n1 / n2;
    int resto = n1 - (cociente * n2);
    return resto;
}


/**************************************************************************/
/*Nombre: mostrarCuadrados                                                */
/*Parámetros de Entrada: entero                                           */
/*Parámetros de Salida: Ninguno                                           */
/*Precondiciones: Que se haya ejecutado previamente leer_entero           */
/*Tarea que realiza: muestra los cuadrados de entero, entero+1 y entero+2 */
/**************************************************************************/
void mostrarCuadrados(int entero) {
    printf("\n\tMOSTRAR CUADRADOS");
    printf("\n\t------------------\n");
    printf("\n\tNúmero considerado: %d\n", entero);
    for (int i = 0; i < 3; i++) {
        int numero = entero + i;
        int cuadrado = numero * numero;
        printf("\n\t%d al cuadrado es ", numero);
        for (int j = 0; j < numero; j++) {
            printf(" %d ", j*2 + 1);
            if (j < numero - 1) {
                printf("+");
            } else {
                printf("= %d\n", cuadrado);
            }
        }
    }
}

/**************************************************************************/
/*Nombre: areaTriangulo                                                   */
/*Parámetros de Entrada: a, b, angulo                                     */
/*Parámetros de Salida: Ninguno                                           */
/*Precondiciones: Ninguno                                                 */
/*Tarea que realiza: dados dos lados y el ángulo entre ellos calcula el   */
/*                   área del triángulo                                   */
/**************************************************************************/
float areaTriangulo(float a, float b, float angulo) {
    float area = (a * b * sin(angulo * M_PI / 180)) / 2;
    return area;
}

/**************************************************************************/
/*Nombre: hipotenusa                                                      */
/*Parámetros de Entrada: c1, c2                                           */
/*Parámetros de Salida: Ninguno                                           */
/*Precondiciones: Ninguno                                                 */
/*Tarea que realiza: dados dos catetos calcula la hipotenusa              */
/**************************************************************************/
float hipotenusa(float c1, float c2) {
    float h = sqrt(c1 * c1 + c2 * c2);
    return h;
}