/*Este programa demonstra o operador "&&" - E
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int numchar = 0;
    int numdigit = 0;
    char c;
    system("clear");
    printf("Digite uma frase:\n");
    while ((c = getchar()) != 10)
    {
        numchar++;
        if (c >= '0' && c <= '9')
        {
            numdigit++;
        }
    }
    printf("\nO numero de caracteres eh %d", numchar);
    printf("\nO numero de digitos eh %d", numdigit);
    printf("\n");
    return (0);
}