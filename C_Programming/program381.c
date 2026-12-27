#include<stdio.h>
#include<stdlib.h>

// minimum number from array 

int MinElement(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iMin = 0 ;                                 

    for (iCnt = 0 , iMin = Arr[0] ; iCnt < iLength ; iCnt++)
    {
        if (Arr[iCnt] < iMin )
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin ; 
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt =0 , iRet =0;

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

    iRet = MinElement( ptr , iSize );

    printf("Minimum Number is :%d",iRet);

    free(ptr);                       

    return EXIT_SUCCESS;
}

