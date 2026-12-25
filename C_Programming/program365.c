#include<stdio.h>
#include<stdlib.h>

int OccuranceCount(int Arr[] , int iLength)
{
    int iCount = 0;
    int iCnt = 0;

    for (int iCnt ; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == 11)
        {
            iCount++;
        }
    }
    return iCount ;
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

    iRet = OccuranceCount( ptr , iSize);
    printf("Occurance of 11 is :%d",iRet);

    free(ptr);                       

    return EXIT_SUCCESS;
}

