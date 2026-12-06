/* Aprendizado Matriz Simples 
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    float notas[5];
    float soma;
    int i,j;

    system("clear") ;
    for (i = 0; i < 5; i++)
    {
        printf("Digite a nota do aluno %d: ", i);
        scanf("%f", &notas[i]);
    }
    soma = 0.0;
    for (i = 0; i < 5; i++)
        soma = soma + notas[i];
    printf("Media das notas: %.2f", soma / 5.0);
    printf("\n\n");
    return (0);
}