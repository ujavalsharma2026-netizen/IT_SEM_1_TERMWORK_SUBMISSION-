/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 3rd practical //

/* Program: To print the fibonacci series 
   Description: user will enter a number for that
		how many terms he want for a fibonacci
		series then the code will print series
		till that number.
*/

#include <stdio.h>

int main()
{
    int n, a = 0, b = 1, c, i;

     //ask to user how many febonacci terms they want

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    // generate fibonacci series with for loop

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}