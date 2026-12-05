/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 3rd experiment 2nd practical//

/* Program: To check the given number is positive or negative 
	    or zero
   Description: user will enter a number then the code will 
		check that whether the given number is positive
		, negative or zero. 
*/

#include <stdio.h>

int main() 
{
    int input;
    printf("\nThis program will show whether given number is POSITIVE, NEGATIVE OR 0\n");
    printf("Enter a number :");
    scanf("%d",&input);
    if(input>0)
        printf("Given number %d is \'POSITIVE\'",input);
    else if(input<0)
        printf("Given number %d is \'NEGATIVE\'",input);
    else
        printf("Given number %d is \'0\'",input);
    return 0;
}