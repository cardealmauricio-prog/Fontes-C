/* Aprendizado Função Retorna Valor com calculo
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int minutos (void);  /* Prototipo da funcao */

int main(void)
{
int mins1, mins2;
system("clear");
printf("Digite a primeira hora (hora:min): ");
mins1=minutos();
printf("Digite a segunda  hora (hora:min): ");
mins2=minutos();
printf("A diferenca eh %d minutos." , mins2-mins1);
printf("\n\n");
    return(0);
}
int minutos(void) {

    int hora, min;
    scanf("%d:%d", &hora, &min);
    return(hora*60 + min);
}