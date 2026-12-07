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
        printf("Digite um numero , operador, numero\n");
        scanf("%f %c %f", &num1, &op, &num2);

        if (num1 == 0 || num2 == 0)
        {
            printf("Erro - Não Numerico");
            printf("\n\n");
            system("paplay /usr/share/sounds/Yaru/stereo/bell.oga");
            break;
        }

        switch (op)
        {
            case '+':
            printf(" = %.2f.", num1 + num2);
            break;
        case '-':
            printf(" = %.2f.", num1 - num2);
            break;
        case '*':
            printf(" = %.2f.", num1 * num2);
            break;
        case '/':
            printf(" = %.2f.", num1 / num2);
            break;
        default:
            printf("Operador desconhecido");
            system("paplay /usr/share/sounds/Yaru/stereo/bell.oga");
        }
        printf("\n\n");
        sleep(3);
    }

    return (0);
}
