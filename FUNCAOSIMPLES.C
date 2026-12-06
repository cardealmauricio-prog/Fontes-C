/* Aprendizado Função Simples 
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
void linha(void);  /* Prototipo da funcao */

int main(void)
{
    linha();
    printf("\xE2\x96\x88\ Um PROGRAMA EM C \xE2\x96\x88\n");
    linha();
    return (0);
}
void linha(void)
{
    int j;
    for (j = 1; j <= 20; j++)
        printf("\xE2\x96\x88");
        printf("\n");
}