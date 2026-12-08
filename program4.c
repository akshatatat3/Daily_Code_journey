#include<stdio.h>

int main()
{
    int iValue1 , iValue2 , iResult ;

    printf("Enter frist no :\n");
    scanf("%d",&iValue1);
    
    printf("Enter second no :\n");
    scanf("%d",&iValue2);

    iResult = iValue1 + iValue2;   // Business logic

    printf("%d\n",iResult);

    return 0;
}