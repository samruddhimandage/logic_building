#include<stdio.h>
#include<stdlib.h>

// Array Reverse with swapping
//tc = O(n/2)

void Reverse(int Arr[] , int iLength)
{   
    int iStart = 0 ;
    int iEnd = iLength - 1;
    int iTemp = 0;

    while (iStart < iEnd )
    {
        iTemp = Arr[iStart];
        Arr[iStart] = Arr[iEnd] ;
        Arr[iEnd] = iTemp;

        iStart++;
        iEnd--;
    }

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

    Reverse( ptr , iSize );

    printf("Updated Array is :\n");

    for(iCnt =0 ; iCnt < iSize ; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    free(ptr);                       

    return EXIT_SUCCESS;
}

