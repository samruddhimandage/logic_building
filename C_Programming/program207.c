/*                               PATTERN PRINTING

   input  :    3 , 4
   output :    *   *   *   *
            
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo1 )
{
        int iCnt =0;

        for(iCnt = 1 ; iCnt <= iNo1 ; iCnt++)
        {
            printf("*\t");
        }
}

int main()
{
    int iValue = 0;

    printf("Enter number of rows :\n"); 
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}

