#include<stdio.h>
#include<stdlib.h>


int main()
{
    
    int No1 = 0;

    printf("Enter number : \n");
    if(scanf("%d",&No1) != 1)
    {
        fprintf(stderr,"Invalid input\n");

        return EXIT_FAILURE;
    }
    printf("Input is valid\n");

    printf("Return value is : %d\n");
    return EXIT_SUCCESS;
}