//////////////////////////////////////////////////////////////////////////////
// 
// Function Name : Accept number from rows and number of columns from user and display below pattern.
// Description  : It is used for display pattern.
// Input        : iRow = 4      iCol = 4
// Output       : 2    4    6    8    10
//                1    3    5    7    9
//                2    4    6    8    10
//                1    3    5    7    9
// Author       : Namrata Balasaheb Kokale
// Date         : 11/10/2026
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <=iRow; i++)
    {
        for(j = 1; j <=iCol; j++)
        {
            
           if(i % 2 != 0)
            {
                printf("%d\t", (j * 2) );
            }
            else
            {
                printf("%d\t", (j * 2) - 1 );
            }
            
        }
        printf("\n");
    }

}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    
    printf("Enter number of rows and columns");
    scanf("%d%d",&iValue1, &iValue2);

    pattern(iValue1, iValue2);

    return 0;
}