/* Aprendizado laço WHILE
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    system("clear");
    int conta = 0;
    int total = 0;
    while (conta < 10)
    {
        total += conta;
        printf("conta = %d, total = %d\n", conta++, total);
        printf("\n");
    }
    return (0);
}