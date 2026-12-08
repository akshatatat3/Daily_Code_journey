#include<stdio.h>

int main()
{
    int iValue1 = 0 , iValue2 = 0, iResult = 0 ;

    printf("Enter frist no :\n");
    scanf("%d",&iValue1);
    
    printf("Enter second no :\n");
    scanf("%d",&iValue2);

    iResult = iValue1 + iValue2;   // Business logic

    printf("Addition is : %d\n",iResult);

    return 0;
}