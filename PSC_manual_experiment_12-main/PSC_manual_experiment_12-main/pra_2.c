/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 12th experiment 2nd practical//

/* Program: To write integers into file and read them back and 	
	    find the average of all integers
   Description: this code will open a file named 'numbers.txt'
		if not exist then it will create then user will
		enter a number of total integers into that file	 
		then the file will be closed and then reopened 		
		into read mode and it will read all integers and
		will find the average of all numbers.
*/

#include<stdio.h>
#include<stdlib.h>
void main()
{
	FILE *fp;
	int n,num,i;
	int sum = 0,count = 0;
	float average;

	fp = fopen("numbers.txt","w");
	printf("How many numbers do you want to enter? ");
	scanf("%d",&n);

	printf("Enter %d integer numbers:\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&num);
		fprintf(fp,"%d\n",num);
	}
	fclose(fp);

	fp = fopen("numbers.txt","r");
	if(fp == NULL)
	{
		printf("Error opening file for reading!\n");
		return;
	}
	
	printf("\nNumbers read from file: ");
	while(fscanf(fp,"%d",&num) != EOF)
	{
		printf("%d ",num);
		sum += num;
		count++;
	}
	fclose(fp);

	if(count > 0)
	{
		average = (float)sum / count;
		printf("\nSum = %d",sum);
		printf("\nAverage = %.2f",average);
	}
	
	else
		printf("\nNO numbers found in the file.\n");
}