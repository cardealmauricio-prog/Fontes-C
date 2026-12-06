/* Aprendizado Ponteiros com Matrizes - Calcula Media Notas
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LIM 40

int main(void)
{
    float notas[LIM], soma = 0.0;
    int i = 0;
    system("clear");
    do
    {
        printf("Digite a nota do aluno %d: ", i);
        scanf("%f", notas + i);
        if (*(notas + i) > 0)
            soma += *(notas + i);

    } while (*(notas + i++) > 0);
    printf("Media das notas: %.2f", soma / (i - 1));
    printf("\n\n");

    return (0);
}
