//////////////////////////////////////////////////////////////////////////////
// 
// Function Name: Accept N numbers from user and Accept one another number as NO check whether NO is present or not.
// Description  : It is used to perform element is present or not.
// Input        : N :  6
//              : NO :  66
//              : Elements : 85     66  3   66   93    88
// Output       : TRUE  
// Author       : Namrata Balasaheb Kokale
// Date         : 06/12/2026
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNO)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt  < iLength; iCnt++)
    {
      if(Arr[iCnt] == iNO)
      {
        return TRUE;
      }
    }
    return FALSE;
}
     
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0 ;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements");
    scanf("%d",&iSize);

    printf("Enter the  number");
    scanf("%d", &iValue);
   
    p = (int*)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocation memory");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d", iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
   else
   {
       printf("Number is not present");
   }

   free(p);

   return 0;

}
