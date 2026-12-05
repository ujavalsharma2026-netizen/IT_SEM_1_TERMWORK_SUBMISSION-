/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 5th experiment 1st practical//

/* Program: To find sum and average of given array numbers
   Description: user will enter a number for total elements
		and user will enter enter those numbers as his
		will and the code will print the sum and average 
		of those elements
*/

#include<stdio.h>
int main()
{
	int n,sum=0;
	float avg;
	printf("Enter total numbers: ");
	scanf("%d",&n);

	int a[n];
	printf("__________Enter Elements__________\n");
	for(int i=0;i<n;i++)
	{
		printf("Enter element %d: ",i+1);
		scanf("%d",&a[i]);
	}

	for(int i=0;i<n;i++)
		sum += a[i];

	avg = sum/n;
	printf("\nAverage of %d numbers is: %f",n,avg);
	return 0;
}