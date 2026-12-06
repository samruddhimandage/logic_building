/*                               PATTERN PRINTING

   input  :    3 , 4
   output :    *   *   *   *
               *   *   *   *
               *   *   *   *
            
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
    int iCnt1  = 0;
    for(iCnt1 = 1 ; iCnt1 <= 4 ; iCnt1++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt1 = 1 ; iCnt1 <= 4 ; iCnt1++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt1 = 1 ; iCnt1 <= 4 ; iCnt1++)
    {
        printf("*\t");
    }
    printf("\n\n");
}

int main()
{

Pattern();

}

