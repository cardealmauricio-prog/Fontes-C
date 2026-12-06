/* Aprendizado Matriz Simples
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define LIM 10

int main(void)
{
    float notas[LIM];
    float soma = 0.0;
    system("clear");
    int i = 0;
    do
    {
        if (i >= LIM)  // Limita a entrada a 10 ocorrencia e sai 
        {
            printf("\n\n");
            break;
        }
        else
        {
            printf("Digite a nota do aluno %d: ", i);
            scanf("%f", &notas[i]);

            if (notas[i] > 0)
                soma += notas[i];
        }
    } while (notas[i++] > 0);
    printf("Media das notas : %.2f", soma / (i - 1));
    printf("\n\n");
    return (0);
}