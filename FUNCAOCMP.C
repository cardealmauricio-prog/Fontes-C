/* Aprendizado Função strcmp() - Comparação
 */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int main(void)
{
    static char resp[40]="branco";
    char r1[40];
    system("clear");
    puts("Qual eh a cor do cavalo de Napoleao? ");
    fgets(r1, sizeof(r1), stdin);

    while (strcmp(r1,resp) != 0)
    {
        puts("Resposta errada. Tente de novo.");
        fgets(r1, sizeof(r1), stdin);
    }
    puts("Correto");
    return (0);
}