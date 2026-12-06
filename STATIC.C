/* Aprendizado Variavel Extern
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int soma(int i);

int main(void)
{
    int i;
    system("clear");
    soma(i);
    soma(i);
    soma(i);
    printf("\n\n");
    return (0);
}
// funao soma 
int soma(int j)
{
    static int i=1;
    printf("i = %d\n", i++);
    return(i);
}


