#include<stdio.h>
#include<stdlib.h>

void Minimum(int iNo1 , int iNo2)
{
    if(iNo1 < iNo2)
    {
        printf("Minimum is : %d\n",iNo1);
    }

    else 
    {
        printf("Minimum is : %d\n",iNo2);
    }
    

}
int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter frist number :\n");
    scanf("%d",&iValue1);

    printf("Enter second number :\n");
    scanf("%d",&iValue2);

    Minimum(iValue1 , iValue2);

  
    return EXIT_SUCCESS;
}