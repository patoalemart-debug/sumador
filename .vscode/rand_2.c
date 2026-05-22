#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define CI 20
#define CS 40
#define HORAS 24

     int main()                 \
    {                                                                             \
        int i, num;                                                               \
        
        srand(time(NULL)); /* semilla aleatoria - se llama UNA sola vez */ \
        printf("Las mediciones son %d numeros entre %d y %d:\n", HORAS, CI, CS);             \
        for (i = 0; i <= HORAS; i++)                                                 \
        {                                                                         \
            num = rand() % (CS - CI + 1) + CI;                                    \
            if (i > HORAS)                                                     \
            {                                                                     \
                printf(" La temperatura a las %d es %d\n", i, num);                  \
                                                                    \
            }                                                                     \
        }                                                                         \
          
        return 0;                                                                 \
    }
