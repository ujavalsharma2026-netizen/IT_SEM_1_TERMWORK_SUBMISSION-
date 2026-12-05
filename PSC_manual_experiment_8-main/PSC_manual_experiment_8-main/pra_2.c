/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 8th experiment 2nd practical//

/* Program: To find the sum of digits of a given number
   Description: user will enter a number and the code
		will give the sum of that number's digits
*/

#include<stdio.h>
int sum_of_digits(int n)
{
	if(n<10)
		return n;
	return (n%10) + sum_of_digits(n/10);
}
int main()
{
	int n;
	printf("Enter a number: ");
	scanf("%d",&n);
	
	int temp = n;
	int sum = sum_of_digits(n);
	printf("sum of digits of %d is: %d",temp,sum);
	return 0;
}