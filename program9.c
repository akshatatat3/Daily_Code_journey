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
    scanf("%d",&iValue1);
    
    printf("Enter second no :\n");
    scanf("%d",&iValue2);

    iResult = Addition(iValue1 , iValue2);   

    printf("Addition is : %d\n",iResult);

    return EXIT_SUCCESS;      // EXIT_SUCCUSS = 0
}
//////////////////////////////////////////
// step 5: test the program
//  tested test case
// -------------------------------------
// Input 1  |   Input 2  |      output
//--------------------------------------
//   10        11               11
//    0          11              11
//    11         0               11
//   20         -9               11
//    -9         8               -1
////////////////////////////////////////////