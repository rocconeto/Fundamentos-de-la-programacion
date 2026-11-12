#include <stdio.h>
#include <locale.h>

// Prototipos de funciones

void incrementar_V1 (int num);  //Parámetro POR VALOR num
void incrementar_V2 (int *num); //Parámetro POR REFERENCIA num

int main()
{
    int num;

    setlocale(LC_CTYPE, "Spanish");

    printf("\n\n\t OBSERVACIÓN DE PARÁMETROS");
    printf("\n\n\t =========================");
    printf("\n\n\t Introduzca un número entero: ");
    scanf("%d", &num);

    printf("\n\n\t --------------------------------------------------------");
    printf("\n\n\t Valor del número ANTES de invocar a Incrementar_V1: %d\n\n", num);
    incrementar_V1 (num);
    printf("\t Valor del número DESPUÉS de invocar a Incrementar_V1: %d\n\n", num);

    printf("\n\t --------------------------------------------------------");
    printf("\n\t Valor del número ANTES de invocar a Incrementar_V2: %d\n\n", num);
    incrementar_V2 (&num);
    printf("\t Valor del número DESPUÉS de invocar a Incrementar_V2: %d\n\n", num);
    printf("\n\t --------------------------------------------------------");

    printf("\n\n\t Pulse <Intro> para finalizar...");
    getchar();
}

//Funciones de usuario

void incrementar_V1 (int num)
{
    num = num + 1;
}

void incrementar_V2 (int *num)
{
    (*num) = (*num) + 1;
}