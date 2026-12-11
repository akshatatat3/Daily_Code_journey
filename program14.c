#include"Header.h"
//entry point function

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