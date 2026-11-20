#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

// ================================
//      ESTRUCTURA DE DATOS
// ================================
typedef struct {
    char titulo[100];
    float precio;
} Libro;

typedef struct {
    int numCaseta;
    float ventas[4];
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
void informeGeneralVentas(void);
void mostrarInformeVentasLibros(void);
void totalImporteCaseta(int numCaseta, float *importaTotal);
void mostrarInformeVentasCasetas(float);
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
    Libro libros[4] = {
        {"La noche oscura", 15.5},
        {"El cántico espiritual", 21},
        {"Subida al monte carmelo", 10.5},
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
                informeGeneralVentas();
                break;
            case 2:
                mostrarInformeVentasLibros();
                break;
            case 3:
                //Hay que definir importe total dentro de informeVentasCasetas
                mostrarInformeVentasCasetas(totalImporteCaseta(1));
                mostrarInformeVentasCasetas(totalImporteCaseta(2));
                mostrarInformeVentasCasetas(totalImporteCaseta(3));
                break;
            case 4:
                pasarMayusLetrasPosImpares(libros);
                listarLibros(libros);
                restaurarTitulos(libros);
                break;
            case 5:
                pasarMayusUltLetra(libros);
                listarLibros(libros);
                break;
            case 6:
                restaurarTitulos(libros);
                break;
            case 7:
                float precioMedio;
                precioMedioLibros(libros, &precioMedio);
                printf("\n\tEl precio medio de los libros es: %.2f\n", precio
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
//    DESARROLLO DE SUBPROGRAMAS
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
            printf("Libro %s: ", libros[j].titulo);
            scanf("%d", &casetas[i].ventas[j]);
        }
    }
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
    printf("\t5.- Pasasr a mayúscula la última letra de los títulos\n");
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

