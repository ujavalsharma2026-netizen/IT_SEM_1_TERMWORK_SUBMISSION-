/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 5th experiment 6th practical//

/* Program: To delete a element from the array
   Description: user will enter a number of total elements 
		in the array then he will enter elements by his 
		will then the program will ask him for a index 
		number of a particular number which he wants to 
		delete then the code will put that number into
		trash and will rearrange the array
*/

#include<stdio.h>
int main()
{
	int arr[100];
	int size,position,i;
	
	printf("ENter number of elements in array: ");
	scanf("%d",&size);

	printf("ENter elements: \n");
	for(i=0;i<size;i++)
	{
		printf("Enter element a%d: ",i+1);
		scanf("%d",&arr[i]);
	}

	printf("Enter position where you want to delete the element(1 to %d): ",size);
	scanf("%d",&position);
	
	if(position<1 || position>size)
	{
		printf("Deletion not posiible ! Inavalid position \n");
		return 0;
	}

	else
	{
		for(i=position-1;i<size-1;i++)
			arr[i] = arr[i+1];
		size--;
		
		printf("Reultant array is: \n");
		for(i=0;i<size;i++)
		{
			printf("%d",arr[i]);
			printf("\n");
		}

	}

	return 0;
}