#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define CI 20
#define CS 40
#define HORAS 24

     int main()        
    {                                                                         
        int i, num, max, min;  
        
        srand(time(NULL)); /* semilla aleatoria - se llama UNA sola vez */ \
        printf("Las mediciones son %d numeros entre %d y %d:\n", HORAS, CI, CS);   
        max = num;
        min = num;
        for (i = 0; i <= HORAS; i++)                                           
        {                                                                      
            num = rand() % (CS - CI + 1) + CI;                                 
            if (num > HORAS)                                                     
            {                                                                     
                printf(" La temperatura de verano a las %d horas es %d:\n", i, num); 
                               
                                                                    
            }                                                                     
        }   
            printf("La temperatura m%cnima fue de: %d y la m%cxima de: %d",161, min, 160, max); /*acá no estoy pudiendo traer el número 
            mínimo y máximo  */
          
        return 0;                                                                 
    }
