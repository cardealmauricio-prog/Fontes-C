/* Aprendizado Decisão IF
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    system("clear");
    /*
        char ch;
        ch = getchar();
        if (ch == 'p')
            printf("\nVocê preesionou a tecla p.");
        printf("\n\n");
    */
    char ch1;
    while (1)
    {
        printf("Digite uma letra de 'a' a 'z' :");
        ch1 = getchar();

        if (ch1 >= 'a' || ch1 >= 'A')
            if (ch1 <= 'z' || ch1 <= 'Z')
                printf("\nVocê digitou certo !!");
        printf("\n");
        sleep(1);
        system("clear");
    }
    return (0);
}