//////////////////////////////////////////////////////////////////////////////
// 
// Function Name : Accept number from rows and number of columns from user and display below pattern.

// Description  : It is used for display pattern.
// Input        : iRow = 4      iCol = 4
// Output       : A     B     C     D
//                A     B     C     D
//                A     B     C     D
//                A     B     C     D
// Author       : Namrata Balasaheb Kokale
// Date         : 10/10/2026
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void pattern(int iRow, int iCol)
{
    int i= 0 , j = 0;
    char ch = '\0';

    for(i = 1; i<= iRow; i++)
    {
        for(j =1, ch = 'A'; j<= iCol; j++, ch++)
        {
            printf("%c\t",ch);
        }
        printf("\n\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and columns");
    scanf("%d%d", &iValue1, &iValue2);

    pattern(iValue1, iValue2);

    return 0;
}