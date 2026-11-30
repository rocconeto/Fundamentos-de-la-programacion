#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

// ================================
//      ESTRUCTURA DE DATOS
// ================================
typedef struct {
    char titulo[50];
    float precio;
} Libro;

typedef struct {
    int numCaseta;
    int ventas[4];
} Caseta;

// ================================
//   FUNCIONES DE INICIO Y MENÚ 
// ================================
void mensaje_bienvenida(void);
void mensaje_despedida(void);
void pausa(void);
void registrarVentasCasetas(Caseta casetas[]);
int menu(void);

// ================================
//          SUBPROGRAMAS 
// ================================
void informeGeneralVentas(Caseta casetas[]);
void mostrarInformeVentasLibros(Caseta casetas[], Libro libros[]);
void totalImporteCaseta(int numCaseta, Caseta casetas[], Libro libros[], float *total);
void mostrarInformeVentasCasetas(Caseta casetas[], Libro libros[]);
void pasarMayusLetrasPosImpares(Libro libros[]);
void listarLibros(Libro libros[]);
void pasarMayusUltLetra(Libro libros[]);
void restaurarTitulos(Libro libros[]);
void precioMedioLibros(Libro libros[], float *precioMedio);

// ================================
//      ESTRUCTURA PRINCIPAL 
// ================================
int main(void) {
    int opc;
    float precioMedio;
    Libro libros[4] = {
        {"La noche oscura", 15.5},
        {"El cantico espiritual", 21},
        {"Subida al Monte Carmelo", 10.5},
        {"Llama de amor viva", 12.5}
    };
    Caseta casetas[3] = {
        {1, {0, 0, 0, 0}},
        {2, {0, 0, 0, 0}},
        {3, {0, 0, 0, 0}}
    };

    setlocale(LC_ALL, "spanish"); 

    mensaje_bienvenida();
    registrarVentasCasetas(casetas);

    do {
        opc = menu();
        switch (opc) {
            case 1:
                informeGeneralVentas(casetas);
                break;
            case 2:
                mostrarInformeVentasLibros(casetas, libros);
                break;
            case 3:
                mostrarInformeVentasCasetas(casetas, libros);
                break;
            case 4:
                pasarMayusLetrasPosImpares(libros);
                listarLibros(libros);
                break;
            case 5:
                pasarMayusUltLetra(libros);
                listarLibros(libros);
                break;
            case 6:
                restaurarTitulos(libros);
                listarLibros(libros);
                break;
            case 7:
                precioMedioLibros(libros, &precioMedio);
                printf("\n\tEl precio medio de los libros es: %.2f\n", precioMedio);
                pausa();
                break;
            case 0:
                mensaje_despedida();
                break;
        }
    } while (opc != 0);
    return 0;
}

// ================================
//    FUNCIONES DE INICIO Y MENÚ
// ================================

/*************************************************************************/
/*Nombre: mensaje_bienvenida                                             */
/*Parámetros de Entrada: Ninguno                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla un mensaje de bienvenida       */
/*************************************************************************/
void mensaje_bienvenida(void) {
    system("cls");
    printf("\n\n\tBienvenido a la aplicación Sistema de menús y subprogramas");
    pausa();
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
    pausa();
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
/*Nombre: registrarVentasCasetas                                         */
/*Parámetros de Entrada: Caseta casetas[]                                */
/*Parámetros de Salida: ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Permite introducir las unidades vendidas de cada    */
/*                   libro en cada caseta                                */
/*************************************************************************/
void registrarVentasCasetas(Caseta casetas[]) {
    for (int i = 0; i < 3; i++) {
        printf("\nREGISTRO DE VENTAS DE LA CASETA %d:\n", casetas[i].numCaseta);
        printf("=====================================\n");
        printf("Por favor, introduzca el número de unidades vendidas de cada libro...\n\n");
        for (int j = 0; j < 4; j++) {
            do {
                printf("Libro %d: ", j + 1);
                scanf("%d", &casetas[i].ventas[j]);
                if (casetas[i].ventas[j] < 0) {
                    printf("\n\tATENCIÓN: el número de unidades vendidas no puede ser negativo. Inténtelo de nuevo.\n");
                }
            } while (casetas[i].ventas[j] < 0); 
        }
    } 
    printf("\n\t*******VENTAS REGISTRADAS*******\n");
    pausa();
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
    printf("\n\t1.- Informe general de ventas\n");
    printf("\t2.- Unidades vendidas de cada libro\n");
    printf("\t3.- Importe total vendido en cada caseta\n");
    printf("\t4.- Pasar a mayúscula las letras en posiciones impares de los títulos\n");
    printf("\t5.- Pasar a mayúscula la última letra de los títulos\n");
    printf("\t6.- Restaurar títulos\n");
    printf("\t7.- Calcular el precio medio de los libros\n");
    printf("\t0.- Salir\n");

    printf("\n\tElija opción: ");
    scanf("%d", &opc);
    fflush(stdin);

    // Validamos que la opción esté entre 0 y 7
    if (opc < 0 || opc > 7) {
        system("cls");
        printf("\n\tATENCIÓN: opción introducida no válida\n");
        pausa();
        return menu();
    } else {
        system("cls");
        return opc;
    }
}

// ================================
//   DESARROLLO DE SUBPROGRAMAS
// ================================

/*************************************************************************/
/*Nombre: informeGeneralVentas                                           */
/*Parámetros de Entrada: casetas                                         */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla las ventas que ha realizado    */
/*                   cada caseta                                         */
/*************************************************************************/
void informeGeneralVentas(Caseta casetas[]) {
    printf("\tINFORME GENERAL DE VENTAS (Unidades Vendidas)\n");
    printf("\t-----------------------------------------------\n\n");
    printf("\t%-8s %8s  %8s  %8s  %8s\n", "Caseta", "Libro 1", "Libro 2", "Libro 3", "Libro 4");
    printf("\t-----------------------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("\t%-8d %8d  %8d  %8d  %8d\n", casetas[i].numCaseta, casetas[i].ventas[0], casetas[i].ventas[1], casetas[i].ventas[2], casetas[i].ventas[3]);
    }
    pausa();
}

/*************************************************************************/
/*Nombre: mostrarInformeVentasLibros                                     */
/*Parámetros de Entrada: casetas, libros                                 */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra por pantalla las ventas de cada libro que   */
/*                   ha realizado cada caseta                            */
/*************************************************************************/
void mostrarInformeVentasLibros(Caseta casetas[], Libro libros[]) {
    printf("\tINFORME DE VENTAS (Unidades vendidas de cada libro)\n");
    printf("\t---------------------------------------------------\n\n");
    // En la tabla se va a usar anchos fijos para que este bien alineada
    // IMPORTANTE -> Hay que ver como arreglar que los títulos con acentos se descuadran porque en ellos la longitud de bytes != longitud de caracteres
    printf("\t%-30s %8s  %8s  %8s  %8s\n", "Libro", "Caseta 1", "Caseta 2", "Caseta 3", "Total");
    printf("\t---------------------------------------------------------------------\n");
    for (int i = 0; i < 4; i++) {
        int totalVentas = casetas[0].ventas[i] + casetas[1].ventas[i] + casetas[2].ventas[i];
        printf("\t%-30s %8d  %8d  %8d  %8d\n", libros[i].titulo, casetas[0].ventas[i], casetas[1].ventas[i], casetas[2].ventas[i], totalVentas);
    }
    pausa();
}

/*************************************************************************/
/*Nombre: totalImporteCaseta                                             */
/*Parámetros de Entrada: numCaseta, casetas, libros, total               */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Recibe un número de caseta y calcula y devuelve e   */
/*                   importe total que ha registrado por las ventas      */
/*************************************************************************/
void totalImporteCaseta(int numCaseta, Caseta casetas[], Libro libros[], float *total) {
    *total = 0;
    for (int i = 0; i < 4; i++) {
        *total += casetas[numCaseta].ventas[i] * libros[i].precio;
    }
}

/*************************************************************************/
/*Nombre: mostrarInformeVentasCasetas                                    */
/*Parámetros de Entrada: casetas, libros                                 */
/*Parámetros de Salida: Ninguno                                          */
/*Precondiciones: Ninguna                                                */
/*Tarea que realiza: Muestra un informe detallado de las ventas (en €)   */
/*                   de las ventas de cada libro en cada caseta y el     */
/*                   total                                               */
/*************************************************************************/
void mostrarInformeVentasCasetas(Caseta casetas[], Libro libros[]) {
    //Array con los totales y parciales que voy a necesitar
    float datos[4][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    for (int i=0; i<3; i++) {
        float total = 0;
        for (int j=0; j<4; j++) {
            datos[i][j] = casetas[i].ventas[j] * libros[j].precio; 
            datos[3][j] += datos[i][j];
        }
        totalImporteCaseta(i, casetas, libros, &total);
        datos[i][4] = total;
        datos[3][4] += total;
    }


    printf("\t\tINFORME DE VENTAS (Importe total/caseta (Euros))\n");
    printf("\t\t================================================\n\n");
    printf("\t%18s %7s %7s %7s %7s\n", "", "Libro 1", "Libro 2", "Libro 3", "Libro 4");
    printf("\t--------------------------------------------------\n");
    printf("\t%18s %7.2f %7.2f %7.2f %7.2f\n", "Precio (euros):", libros[0].precio, libros[1].precio, libros[2].precio, libros[3].precio);
    printf("==================================================================================================================================\n");
    printf("%15s %15s %15s %15s %15s %15s\n", "Caseta", "Libro 1 (euros)", "Libro 2 (euros)", "Libro 3 (euros)", "Libro 4 (euros)", "Total (euros)");
    printf("-----------------------------------------------------------------------------------------------\n");
    for (int i=0; i<3; i++) {
        printf("%15d %15.2f %15.2f %15.2f %15.2f %15.2f\n", i+1, datos[i][0], datos[i][1], datos[i][2], datos[i][3], datos[i][4]);
    }
    printf("%15s %15.2f %15.2f %15.2f %15.2f %15.2f\n", "TOTALES", datos[3][0], datos[3][1], datos[3][2], datos[3][3], datos[3][4]);
    pausa();
}