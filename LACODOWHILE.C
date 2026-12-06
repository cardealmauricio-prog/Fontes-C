/* Aprendizado laço DO WHILE
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    system("clear");
    char ch, c;
    int tentativas;
    do
    {
        ch = rand()%26 + 'a';
        tentativas = 1;
        printf("\n Digite uma letra de 'a' a 'z': ");
        while((c = getchar()) != ch)
        {
            printf("%c é incorreto . Tente novamente  \n", c);
            tentativas++;
        }
        printf("\n%c é correto", c);
        printf("\nVoce acertou %d tentativas", tentativas);
        printf("\nQuer Jogar Novamente ? (S/N): ");

    } while (getchar() == 'S');
    return (0);
}
