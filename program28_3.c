//////////////////////////////////////////////////////////////////////////////
// 
// Function Name: Accept N numbers from user and display all such elements which are even and divisible by 5.
// Description  : It is used to perform Difference between even elements and odd elements.
// Input        : N : 6
//              : Elements : 85     66  3   80   93     88
// Output       :  80 
// Author       : Namrata Balasaheb Kokale
// Date         : 02/12/2026
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0) && (Arr[iCnt] % 5 == 0))
        {
            printf("%d\t",Arr[iCnt]);
    
        }
    }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int iLength = iSize;

    int * p = NULL;

    printf("Enter number of elements");
    scanf("%d",&iSize);

    iLength = iSize;
        
    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter  %d elements", iLength);

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Enter element : %d",iCnt + 1);
        scanf("%d",&p[iCnt]);

        
    }

    Display(p, iSize);

    free(p);

    return 0;
}