/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 3rd experiment 1st practical//

/* Program: To check the given number is ODD or EVEN
   Description: user will enter a number then the code 
		will check that the number is EVEN or ODD
*/

#include <stdio.h>

int main() 
{
    int input;
    printf("\nThis program will show you whether given number is even or odd\n");
    printf("Enter a number :");
    scanf("%d",&input);
   
    if(input%2 == 0)
        printf("Given number %d is EVEN",input);
    else
        printf("Given number %d is ODD",input);
    return 0;
}