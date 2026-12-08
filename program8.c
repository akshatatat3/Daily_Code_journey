/*
 step 1: understand thr problem ststement
 step2: write the algorithim
 step3: Decide the programming language
 step4: Write the program
 step5: test the program
*/
/////////////////////////////////////////
//
// step 1: understand thr problem ststement = 
 //       user is going to enter any two integer 
   //     And we have to prrform the Addition
// //////////////////////////////////////
//step2: write the algorithim =
/* Start
      accept frist no as No1
      accept frist no as No2
      create the variable as Ans to store the result
      prerform the addition and store into ans
      display the result from Ans
    End
*/
////////////////////////////////////////
// 
//  step 3: Decide the programming language
//   we select the c programming language
//////////////////////////////////////////

////////////////////////////////////////
// 
//  step 4: write the program
//
////////////////////////////////////////

#include<stdio.h>
////////////////////////////////////////
// 
//function Name :  addition
//Input         :  integer, integer 
//output        :  integer
//Description   :  addition
//Date          :  04/10/2026
//Author        :  Akshata Shivaji Tat
//
//////////////////////////////////////////
int  Addition(int iNo1, int iNo2)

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

    return 0;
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