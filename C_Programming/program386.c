#include<stdio.h>
#include<stdlib.h>

// Difference between minimum and maximum number from array

int MinMaxElement(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iMin = 0 , iMax =0;  
    int iAns =0 ;                               

    for (iCnt = 0 , iMin = Arr[0] , iMax = Arr[0]; iCnt < iLength ; iCnt++)
    {
        if (Arr[iCnt] < iMin )
            {
                iMin = Arr[iCnt];
            }

        if (Arr[iCnt] > iMax )
            {
                iMax = Arr[iCnt];
            }
    }

    iAns = iMax - iMin ;

    printf("Minimum Number is :%d\n",iMin);
    printf("Maximum Element is :%d\n",iMax);

    return iAns ;                                                 // return ( iMax - iMin ) : Also works
}

int main()
{     
    int *ptr = NULL;
    int iSize = 0 , iCnt =0 ;
    int iRet = 0 ;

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

    iRet = MinMaxElement( ptr , iSize );
    printf("Difference between Maximum Element Ans Minimun Element is :%d\n",iRet);

    free(ptr);                       

    return EXIT_SUCCESS;
}

