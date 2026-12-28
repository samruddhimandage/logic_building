#include<stdio.h>
#include<stdlib.h>

// Array Reverse  with pointer i.e reverse by address
// tc = O(n/2)

void Reverse(int Arr[] , int iLength)
{   
    int iTemp = 0 ;

    int *start = NULL , *end = NULL ;

    start = Arr ;
    end = &(Arr[iLength - 1 ]) ;                 // end = Arr - iLength -1 ( we can also write this )

    while (start < end )
    {
        iTemp = *start ;
        *start = *end ;
        *end = iTemp;

        start++ ;
        end-- ;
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

