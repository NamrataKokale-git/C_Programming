//////////////////////////////////////////////////////////////////////////////
// 
// Function Name: Accept N numbers from user and return product of all odd elements.
// Description  : It is used to perfom product of odd elements.
// Input        : N :  6
//              : Elements : 44   66  72   70  10   88
// Output       : 0
// Author       : Namrata Balasaheb Kokale
// Date         : 06/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int product(int Arr[], int ilength)
{
    int iCnt = 1;
    int iProduct =  0;

    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
    if(Arr[iCnt] % 2 != 0)
    {
       iProduct = iProduct * Arr[iCnt];
    }
    }
    return iProduct;

}

int main()
{
    int iSize = 0, ilength = 0, iCnt = 0, iRet = 0;
    int *p = NULL;
    
    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    ilength = iSize;
   
    p = (int*)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocation memory");
        return -1;
    }

    printf("Enter %d elements", ilength);

    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        printf("Enter element : %d", iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = product(p, iSize);

    printf("product is %d\n", iRet);

   free(p);

   return 0;

}
       