/* Aprendizado laço WHILE Continuação
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    system("clear");
    int num;
    long resposta;

    while (1)
    {
        printf("\n Digite o numero: ");
        scanf("%d",&num);
        resposta = 1;
        while (num > 1)
            resposta *= num--;
        printf("O fatorial eh: %d", resposta);
    }

    return (0);
}