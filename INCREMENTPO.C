/*Este programa tem como objetivo mostrar incremento
 *   X++  =====> Incrementa depois
 *   ++X  =====> Incrementa antes
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // incrementa depois
    int n, x, y, z;
    system("clear");
    n = 5;
    x = n++;
    printf("Incrementa depois \n");
    printf("x=%d n=%d", x, n);
    printf("\n\n");
    y = 5;
    z = ++y;
    printf("Incrementa Antes  \n");
    printf("y=%d z=%d", y, z);
    printf("\n\n");

    int i = 3;
    int w;
    w = i *(i+1)+(++i);
    printf("\n i = %d", i);
    printf("\n w = %d", w);
    printf("\n\n");
    return (0);
}