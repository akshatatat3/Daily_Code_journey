#include<stdio.h>
#include<stdlib.h>
int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter frist number :\n");
    scanf("%d",&iValue1);

    printf("Enter second number :\n");
    scanf("%d",&iValue2);

    if(iValue1 > iValue2)
    {
        printf("maximum is : %d\n",iValue1);
    }

    else if(iValue1 < iValue2)
    {
        printf("maximum is : %d\n",iValue2);
    }

    return EXIT_SUCCESS;
}