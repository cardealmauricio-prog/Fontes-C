/* Aprendizado Função strcat()- Concatenacao
 */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int main(void)
{
    static char salute[81]  = "Saudacoes, ";
    char nome[20];
    system("clear");
    puts ("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    strcat(salute,nome);
    puts (salute);
    puts (nome);
  
    return(0);
}