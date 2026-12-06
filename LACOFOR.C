/* Aprendizado laço FOR
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    system("clear");
    int conta;
    for (conta = 0; conta < 10; conta++)
        printf("Conta= %d\n", conta);
    printf("\n\n");
    // incremente de 3 em 3
    for (conta = 0; conta < 10; conta += 3)
        printf("Conta= %d\n", conta);
    printf("\n\n");
    // incremente de 2 em 2 ==> 0-98
    int x, y;
    for (x = 0, y = 0; x + y < 100; x = x + 1, y = y + 1)
        printf("\n%d,", x + y);
    printf("\n\n");
    // usando caracteres
    char ch;
    for (ch = 'a'; ch <= 'z'; ch++)
        printf("O Valor ASCII de %c eh %d.\n", ch, ch);
    printf("\n\n");
    // Mais de uma instrução depois do FOR
    int cont, total;
    for (cont = 0, total = 0; cont < 10; cont++)
    {
        total += cont;
        printf("Conta= %d, Total= %d\n", cont, total);
    }
    //Desenho tela 
    int linha, coluna ;
    for (linha = 1;linha <=24;linha++){
        for (coluna=1;coluna < 40;coluna++)
        printf("\xE2\x96\x88");
    }
    printf("\n");
    return (0);
}