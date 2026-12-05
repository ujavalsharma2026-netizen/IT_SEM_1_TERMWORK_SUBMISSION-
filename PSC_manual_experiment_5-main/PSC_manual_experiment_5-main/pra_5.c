/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 5th experiment 5th practical//

/* Program: To insert element at particular index enter by user
   Description: user will enter a number of total elements in array
		then he will enter the elements as his will
		then the program will run and will ask him for a 
		index number of a paricular number at which he want
		to insert another number and will ask him for number
		then the code will make the array one element bigger 
		and will insert the number at the index and will shift
		the next number by one index 
*/

#include<stdio.h>
int main()
{
	int n,i,pos,val;
	printf("Enter number of elements: ");
	scanf("%d", &n);

	int arr[100];
	printf("Enter array elements: \n");
	for(i=0;i<n;i++)
	{
		printf("Enter element a%d: ",i+1);
		scanf("%d", &arr[i]);
	}	

	printf("Enter position: ");
	scanf("%d", &pos);
	pos--;
	printf("Enter value to insert: ");
	scanf("%d", &val);

	if(pos<0 || pos>n)
	{
		printf("Invalid position!\n");
		return 0;
	}
	else
	{
		for(i=n;i>pos;i--)
			arr[i] = arr[i-1];

		arr[pos] = val;
		n++;	
	}
	
	printf("Array after insertion: \n");	
	for(i = 0; i < n; i++)
		{printf("%d ",arr[i]);
	printf("\n");}
	return 0;
}	