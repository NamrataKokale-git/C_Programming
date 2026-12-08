//////////////////////////////////////////////////////////////////////////////
// 
// Function Name: Accept N numbers from user and Accept one another number as NO, return index of first occurence of that NO.
// Description  : It is used to perform element is present or not.
// Input        : N :  6
//              : NO : 66
//              : Elements : 85  66  3   66   93    88
// Output       : 1 
// Author       : Namrata Balasaheb Kokale
// Date         : 06/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNO)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] == iNO)
        {
            return iCnt;
        }
    }
    return -1;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iLength = 0, iValue = 0;
    int *p = NULL;
    
    printf("Enter number of elements");
    scanf("%d",&iSize);

    printf("Enter the  number");
    scanf("%d", &iValue);

    iLength = iSize;
   
    p = (int*)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocation memory");
        return -1;
    }

    printf("Enter %d elements", iLength);

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Enter element : %d", iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
   else
   {
       printf("First occurence of number is %d",iRet);
   }

   free(p);

   return 0;

}
      