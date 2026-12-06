/* Aprendizado Variavel Register
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(void)
{
    int i, j;
    register int m, n;
    clock_t t;

    system("clear") ;
    t = clock();
    for (j = 0; j <= 1000; j++)
        for (i = 0; i <= 1000; i++)
            ;
    printf("Tempos dos laços nao register: %.6f\n", (double)(clock() - t )/ CLOCKS_PER_SEC);

    t = clock();
    for (m = 0; m <= 1000; m++)
        for (n = 0; n <= 1000; n++)
            ;
    printf("Tempos dos laços nao register: %.6f\n", (double)(clock() - t )/ CLOCKS_PER_SEC);

    return (0);
}
