/* Aprendizado Função strlen()
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int main(void)
{
   char nome[81];
   int d;
   
    system("clear");
    puts("Digite seu nome ");
    fgets(nome, sizeof(nome), stdin);
    
    for(d=0;d<strlen(nome)+4;d++)
     printf("End=%5u caractere='%c'=%3d\n ",
     &nome[d],nome[d],nome[d]);

    return(0);
}