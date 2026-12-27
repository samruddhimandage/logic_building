#include<stdio.h>
#include<stdlib.h>

// maximun and minimum number from array 
// tc = O(2n)

void MinElement(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iMin = 0 , iMax =0;                                 

    for (iCnt = 0 , iMin = Arr[0] ; iCnt < iLength ; iCnt++)
    {
        if (Arr[iCnt] < iMin )
        {
            iMin = Arr[iCnt];
        }
    }

    for (iCnt = 0 , iMax = Arr[0] ; iCnt < iLength ; iCnt++)
    {
        if (Arr[iCnt] > iMax )
        {
            iMax = Arr[iCnt];
        }
    }
    
    printf("Minimum Number is :%d\n",iMin);
    printf("Maximum Number is :%d",iMax);;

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

    MinElement( ptr , iSize );

    free(ptr);                       

    return EXIT_SUCCESS;
}

