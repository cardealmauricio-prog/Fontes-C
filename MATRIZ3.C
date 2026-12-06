/* Aprendizado Matriz Simples
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define LIM 5

int main(void)
{
    int d, valor, quant;
    int tab[LIM] = {50, 25, 10, 5, 1};
    system("clear");
    printf("Digite o valor em centeavos :");
    scanf("%d", &valor);
    for (d = 0; d < LIM; d++)
    {
        quant = valor / tab[d];
        printf("Valor da nota = %2d, ", tab[d]);
        printf("Numeros de notas = %2d\n", quant);
        valor %= tab[d];
    }
    return (0);
}