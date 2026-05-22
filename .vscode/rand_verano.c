#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define CI 20
#define CS 40
#define HORAS 24

int main()
{
    int i, num, max, min, prom, suma = 0;

    srand(time(NULL));
    printf("Las mediciones son %d entre %d y %d:\n", HORAS, CI, CS);
    
    for (i = 0; i < HORAS; i++)
    {
        num = rand() % (CS - CI + 1) + CI;
        suma += num;  
        printf(" Hora %d: %d C%c\n", i, num, 248);
        
        if (i == 0) 
        {  
            max = num;
            min = num;
        } else 
        {       
            if (num > max) 
                max = num;
            if (num < min) 
                min = num;
        }
    }
    
    prom = suma / HORAS;  
    
    printf("\nValor maximo: %d\n", max);
    printf("Valor minimo: %d\n", min);
    printf("El promedio es: %d\n", prom);
 
    return 0;
}
