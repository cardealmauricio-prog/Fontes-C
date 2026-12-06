/* Aprendizado das funções getchar()/putchar()

 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char ch;
    char letra = 'B';
    system("clear");
    printf("Digite algum caractere: ");
    ch = getchar();
    printf("\n A tecla que voce pressionou eh : %c." , ch );
    printf("\n\n\n");

    putchar(ch);
    putchar('\n');

    return (0);
}