/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 2nd practical//

/* Program: To calculate a factorial of a given number 
   Description: user will enter a number and then the
		the code will calculate and display the
		factorial of that number (n! = nx(n-1)x(n-2)x...x2x1).
*/

#include <stdio.h>
int main()
{
    int n, i, fact = 1;

    //Takes number from the user
    printf("Enter n: ");
    scanf("%d", &n);

    //Calculates the Factorial
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    //Displays the Factorial
    printf("Factorial = %d", fact);

    return 0;
}