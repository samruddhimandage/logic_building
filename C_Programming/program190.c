/*                               PATTERN PRINTING

   input  :    4
   output :    -4   -3  -2  -1  0   1   2   3   4    Time Complexity = O(2n)   order of 2n  

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt=0 ;
    for(int iCnt = -iNo ; iCnt<= iNo ; iCnt++)      // TC = O(2n)
    {
        printf("%d\t",iCnt);
    }

    printf("\n");
}

int main()
{
    int iValue = 0;
    
    printf("Enter the value :\n"); 
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}

