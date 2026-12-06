/* Aprendizado Função strcpy()
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

void strdel(char str[], int n );

int main(void)
{
   char string[81];
   int posicao;
   system("clear");
   printf("Digite String, <return>, posicao\n");
    fgets(string, sizeof(string), stdin);
    scanf("%d", &posicao);
    strdel(string, posicao);
    puts(string);

    return(0);
}
void strdel(char str[], int n )
{
strcpy(&str[n],&str[n+1]);

}