/* Aprendizado Função fgets()
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define TAMAX 20

int main(void)
{
    char nome[81];
    system("clear");
    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    printf("Saudaçoes, %s.", nome);
    return (0);
}
