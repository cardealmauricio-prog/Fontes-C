/* Aprendizado Variavel Extern
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void parimpar(void);
void negativo(void);
int teclanum;

int main(void)
{
    extern int teclanum;
    system("clear");
    printf("Digite teclanum: ");
    scanf("%d",&teclanum);
    parimpar();
    negativo();

    return (0);
}
// funcaoi paraimpar()
void parimpar(void)
{
    extern int teclanum;

    if (teclanum % 2)
        printf("teclanum eh impar\n");
    else
        printf("teclanum eh par\n");
}
// funcao negativo()
void negativo(void)
{
    extern int teclanum;
    if (teclanum < 0)
        printf("teclanum eh negativo\n");
    else
        printf("teclanum eh positivo\n");
}
