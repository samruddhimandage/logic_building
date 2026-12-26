#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// BIDIRECTIONAL  SEARCH
// TIME COMPLEXITY = O(N / 2)        worst Case

bool SearchElements(int Arr[] , int iLength , int iNO)
{
    int iStart = 0 , iEnd = 0  ;
    bool BFlag = false ;

    iStart = 0 ; 
    iEnd = (iLength-1) ;

    while (iStart <= iEnd)
    {
        if (Arr[iStart] == iNO || Arr[iEnd] == iNO )
        {
            BFlag = true;
            break;
        }
        iStart++;
        iEnd--;
    }

    return BFlag ; 
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt =0 , iRet =0;
    int iValue =0;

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
    printf("Enter the Number that you want to search:\n");
    scanf("%d",&iValue);

    iRet = SearchElements( ptr , iSize , iValue);

    if (iRet == true )
    {
        printf("Element is present ");
    }
    else 
    {
        printf("Element is NOT present ");
 
    }

    free(ptr);                       

    return EXIT_SUCCESS;
}

