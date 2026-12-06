/*Este programa tem como objetivo os operadores Aritméticos
 *   =  =====> Atribuição
 *   +  =====> Soma
 *   -  =====> Subtração
 *   *  =====> Multificação
 *   /  =====> Divisão
 *   %  =====> Módulo (Devolve o resto da divisão inteira)
 *   __ =====> Menos Unário
 *
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int ftemp, ctemp;
    system("clear");
    printf(" Digite a temperatura em graus Fahenheit: ");
    scanf("%d", &ftemp);
    ctemp = (ftemp - 32) * 5/9;
    printf("Temperatura em graus Celsius eh %d", ctemp);
    printf("\n\n");
    return (0);
}