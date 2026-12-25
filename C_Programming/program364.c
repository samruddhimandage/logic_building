#include<stdio.h>
#include<stdlib.h>

void EvenOddCount(int Arr[] , int iLength)
{
    int iCountEven = 0;
    int iCountOdd = 0;

    int iCnt = 0;

    for (int iCnt ; iCnt < iLength; iCnt++)
    {
        if ( (Arr[iCnt]) % 2 == 0 )
            {
                iCountEven++;
            }
        else
            {
                iCountOdd++;
            }
    }

    printf("Number of Even Elements are :%d , Number of Odd elements are: %d\n",iCountEven ,iCountOdd );
}
int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt =0 ;

    printf("Enter Number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize *sizeof(int)); 
    if( NULL == ptr )                          
    {
        printf("ERROR : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");

    for (iCnt =0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    EvenOddCount( ptr , iSize);

    free(ptr);                       

    return EXIT_SUCCESS;
}

