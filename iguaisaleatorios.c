#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void main()
{
    int num1 = 0;
    int num2 = 1;
    int counter = 0;
    srand(time(NULL));

    while (num1 != num2)
    {
        counter++;
        num1 = 1 + rand() % 1000;
        num2 = 1 + rand() % 1000;
    }
    
    if(num1 - num2 == 0)
     {
        printf("o numero igual e: %d\n", num1);
        printf("numero de tentativas: %d\n", counter);
    }
      else{
        printf("algo deu errado, os numeros nao sao iguais\n");
    }

    printf("/nFeito por Marcell Augusto (https://github.com/olivermarcell30-dotcom) ");

    
}
