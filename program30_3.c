//////////////////////////////////////////////////////////////////////////////
// 
// Function Name: Accept N numbers from user and Accept one another number as NO, return index of last occurence of that NO.
// Description  : It is used to perfom  last occurence.
// Input        : N :  6
//              : NO : 66
//              : Elements : 85     66  3   66   93    88
// Output       : 3 
// Author       : Namrata Balasaheb Kokale
// Date         : 06/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int ilength, int iNO)
{
    int iCnt = 0;

    for(iCnt = ilength - 1; iCnt >= 0; iCnt--)
    {
    if(Arr[iCnt] == iNO )
    {
       return iCnt;
    }
    }
    return -1;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, ilength = 0, iValue = 0;
    int *p = NULL;
    
    printf("Enter number of elements");
    scanf("%d",&iSize);

    ilength = iSize;

    printf("Enter the  number");
    scanf("%d", &iValue);
   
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

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
   else
   {
       printf("Last occurence of number is %d",iRet);
   }

   free(p);

   return 0;

}
       