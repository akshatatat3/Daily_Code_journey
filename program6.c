#include<stdio.h>

int  Addition(int iNo1, int iNo2)
{
    int iAns = 0;

    iAns = iNo1 + iNo2;          // Business logic


    return iAns;
}

int main()
{
    int iValue1 = 0 , iValue2 = 0, iResult = 0 ;

    printf("Enter frist no :\n");
    scanf("%d",&iValue1);
    
    printf("Enter second no :\n");
    scanf("%d",&iValue2);

    iResult = Addition(iValue1 , iValue2);   

    printf("Addition is : %d\n",iResult);

    return 0;
}