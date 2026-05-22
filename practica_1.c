#include <stdio.h>

int main()
{
    float numero = 0;
    float precio_iva;

    printf("Ingrese un precio: ");
    scanf("%f", &numero);

    precio_iva = numero * 1.21;

    printf("El precio con iva es: %.2f\n", precio_iva);

    return 0;
}