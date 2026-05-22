#include <stdio.h>
#define p printf
#define s scanf
int main(void)
{
    int num1, num2, suma;
    printf("Ingrese un valor: ");
    scanf("%d", &num1);
    printf("Ingrese otro valor: ");
    scanf("%d", &num1);
    suma = num1 + num2;
    printf("%d + %d = %d", num1, num2, suma);
    return 0;
}
