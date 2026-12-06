/* Aprendizado Ponteiros - Exemplo Simples Operações
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int x = 5, y = 6;
    int *px, *py;
    px = &x;
    py = &y;
    system("clear");
    if (px < py)
        printf("py-px = %u\n", py - px);
    else
        printf("px-py = %u\n", px - py);

    printf("px= %u, *px = %d, &px = %u\n", px, *px, &px);
    printf("py= %u, *py = %d, &py = %u\n", py, *py, &py);
    px++;
    printf("px= %u, *px = %d, &px = %u\n", px, *px, &px);
    py = px + 3;
    printf("py= %u, *py = %d, &py = %u\n", py, *py, &py);
    printf("py-px = %u\n", py - px);
    return (0);
}
