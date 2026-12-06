/* Aprendizado Decisão IF-ELSE
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    system("clear");
    char ch;
    while (1)
    {
        printf("Digite uma letra de 'a' a 'z' :");
        scanf(" %c", &ch);

        if (ch == 'p' || ch == 'P')
        {
            printf("\nVoce pressionou a tecla p.");
            printf("\n");
            sleep(2);
            system("clear");
        }
        else
        {
            printf("\nVoce não pressionou a tecla p o P.");
            printf("\n");
            sleep(2);
            system("paplay /usr/share/sounds/Yaru/stereo/bell.oga");
            system("clear");
        }
    }
    return (0);
}