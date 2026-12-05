/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 8th experiment 1st practical//

/* Program: To make an exponent function using recursion
   Description: user will enter a number and it's power
		then the code will give the ouput by 
		recursive logic
*/

#include<stdio.h>
float expo(int x,int y)
{
	int i=0,t;
	if(i==y)
		return 1;
	t = x*expo(x,y-1);
	return t;
}
int main()
{
	float exponent;
	int x,y;
	printf("Enter value for x: ");
	scanf("%d",&x);
	printf("Enter value for y: ");
	scanf("%d",&y);

	exponent = expo(x,y);
	printf("Ans of %d's exponent to %d is: %f",x,y,exponent);
	return 0;
}