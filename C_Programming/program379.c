#include<stdio.h>
#include<stdlib.h>

// maximun number from array 

int MaxElement(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iMax = 0 ;

    int iMax = Arr[0] ;                             // Industrial change                                         

    for (int iCnt ; iCnt < iLength ; iCnt++)
    {
        if (Arr[iCnt] > iMax )
        {
            iMax = Arr[iCnt];
        }
    }

    return iMax ; 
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

    iRet = MaxElement( ptr , iSize );

    printf("maximum Number is :%d",iRet);

    free(ptr);                       

    return EXIT_SUCCESS;
}

