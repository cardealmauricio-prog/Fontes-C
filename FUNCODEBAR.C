/* Aprendizado Função Exibe Codigo Barras
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void bar(int pontos); /* Prototipo da funcao */

int main(void)
{
    system("clear");
    printf("Luiza\t");
    bar(27);
    printf("Chris\t");
    bar(41);
    printf("Regina\t");
    bar(34);
    printf("Cindy\t");
    bar(22);
    printf("Harold\t");
    bar(15);
    return (0);
}
void bar(int pontos)
{
    int j;
    for (j = 1; j <= pontos; j++)
        printf("\xE2\x96\x88");
    printf("\n");
}