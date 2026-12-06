/* Aprendizado operador "==" igualdade com else encadeados
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    float num1, num2;
    char op;
    while (1)
    {
        system("clear");
        printf("Digite um numero, operador,numero:");
        scanf(" %f  %c %f", &num1, &op, &num2);
        if (op == '+')
            printf(" = %.2f", num1 + num2);
        else if (op == '-')
            printf(" = %.2f", num1 - num2);
        else if (op == '*')
            printf(" = %.2f", num1 * num2);
        else if (op == '/')
            printf(" = %.2f", num1 / num2);
        else    
        printf("Opção diferente de (+-*/) \n"); 
        printf("\n\n");
        sleep(5);
    }
    return (0);
}