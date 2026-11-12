#include <stdio.h>
// #include <locale.h>

int main(void)
{
    // Adaptar idioma
    // setlocale(LC_ALL, "spanish");

    // Declaración de variables
    int rpm;
    float temp;

    // Entradas
    printf("Ingrese el valor de RPM y temperatura: ");
    scanf("%d %f", &rpm, &temp);

    // printf("RPM: %d, Temperatura: %.2f\n", rpm, temp);

    // Validación de entradas y salidas
    if (rpm > 8500 || temp > 115) {
        printf("%drpm - %.1fC Alerta! Riesgo de rotura\n", rpm, temp);
    } else if (rpm < 0 || temp < -30) {
        printf("%drpm - %.1fC Error de lectura en sensores\n", rpm, temp);
    } else {
        printf("%drpm - %.1fC \n", rpm, temp);
    }

    return 0;
}