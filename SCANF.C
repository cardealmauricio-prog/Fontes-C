/* Aprendizado das funções scanf()

 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    float anos, dias;
    printf("Enter para continuar ");
    getchar();
    system("clear");
    printf("Digite sua idade em anos: ");
    scanf("%f", &anos);
    dias = anos * 365;
    printf("Sua idade em dias eh: %.0f\n", dias);
    return (0);
}