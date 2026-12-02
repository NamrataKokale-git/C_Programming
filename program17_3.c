//////////////////////////////////////////////////////////////////////////////
// 
// Function Name : Accept number from rows and number of columns from user and display below pattern.
// Description  : It is used for display pattern.
// Input        : iRow = 4      iCol = 4
// Output       : a   b    c    d    e
//                1   2    3    4    5
//                a   b    c    d    e
//                1   2    3    4    5
//                a   b    c    d    e
// Author       : Namrata Balasaheb Kokale
// Date         : 11/10/2026
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = 'a';

    for(i = 1; i <=iRow; i++)
    {
         ch = 'a';

        for(j = 1;  j <=iCol; j++)
        {

           if(i % 2 != 0)
            {
                printf("%c\t", ch );
                ch++;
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