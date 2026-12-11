#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////
// 
//function Name :  addition
//Input         :  integer, integer 
//output        :  integer
//Description   :  addition
//Date          :  09/10/2026
//Author        :  Akshata Shivaji Tat
//
//////////////////////////////////////////
int  Addition(
                    int iNo1,      //frist input
                    int iNo2       //Second input
             )

{
    int iAns = 0;

    iAns = iNo1 + iNo2;          // Business logic


    return iAns;
}
//////////////////////////////////////////
//  entry point function
//
//int  Addition(int iNo1, int iNo2)

int main()
{
    int iValue1 = 0 , iValue2 = 0, iResult = 0 ;

    printf("Enter frist no :\n");
    if(scanf("%d",&iValue1) != 1)
    {
        fprintf(stderr,"unable to proceed Input is invalid\n");

        return EXIT_FAILURE;
    }
    
    printf("Enter second no :\n");
    if(scanf("%d",&iValue2) != 1)
    {
        fprintf(stderr,"unable to proceed Input is invalid\n");

        return EXIT_FAILURE;
    }
    

    iResult = Addition(iValue1 , iValue2);   

    printf("Addition is : %d\n",iResult);

    return EXIT_SUCCESS;      // EXIT_SUCCUSS = 0
}
