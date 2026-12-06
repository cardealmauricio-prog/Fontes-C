/* Aprendizado Ponteiros com Matrizes
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    //   static int nums[] = {92, 81, 70,69,58};
    //   int d;
    //   for (d = 0; d<5; d++)
    //       printf("%d\n", nums[d]);
    //       printf("\n\n");
    static int nums[] = {92, 81, 70, 69, 58};
    int d;
    for (d = 0; d < 5; d++)
        printf("%d\n", *(nums +d));
    printf("\n\n");
    return (0);
}
