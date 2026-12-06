/* Aprendizado Ponteiros - Exemplo Simples
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void adcon(int *px, int *py);

int main(void)
{
    int x = 4, y = 7;
    adcon(&x, &y);
    system("clear");
    printf("O primeiro eh %d, o segundo eh %d.", x, y);
    printf("\n\n");
    return (0);
}

void adcon(int *px, int *py)
{
    *px = *px + 10;
    *py = *py + 10;
}