/* Aprendizado Função puts()
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    static char salute[]="Saudacoes, ";
    char nome[81];
    system("clear");
   // puts("Digite seu nome: ");
   // fgets(nome, sizeof(nome), stdin);
   // puts("Saudaçoes, ");
  //  puts(nome);
   // puts("puts() pula de linha sozinha");
  //  puts(&nome[4]);
    system("clear");
    puts("Digite seu nome ");
    fgets(nome, sizeof(nome), stdin);
    puts(salute);
    puts(nome);

    return(0);
}