/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 5th experiment 2nd practical//

/* Program: To multiply two NxN matrices
   Description: user will enter rows and cols of two 
		matrices as his will and then he will
		enter elements of matrices and the code
		will multiply those two matrices and will
		print Mul. matrix 
*/

#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10];
	int r1,r2,c1,c2;

	printf("Enter rows and columns: ");
	scanf("%d %d",&r1,&c1);

	printf("Enter rows and columns: ");
	scanf("%d %d",&r2,&c2);

	if(c1!=r2)
	{
		printf("Multiplication not possible\n");
		return 0;
	}
	printf("Enter elements of matrix 1:\n");
	for(int i=0;i<r1;i++)
	{
		for(int j=0;j<c1;j++)
		{
			printf("Enter element a%d%d: ",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
	}

	printf("Enter elements of matrix 2:\n");
	for(int i=0;i<r2;i++)
	{
		for(int j=0;j<c2;j++)
		{
			printf("Enter element b%d%d: ",i+1,j+1);
			scanf("%d",&b[i][j]);
		}
	}

	printf("\nMul matrix: \n");
	printf("\t_____________________________________________\n");
	for(int i=0;i<r1;i++)
	{
		for(int j=0;j<c2;j++)
		{
			c[i][j] = 0;
			for(int k=0;k<c1;k++)
				c[i][j] = c[i][j] + (a[i][k] * b[k][j]);
			
			printf("\tELement : %d",c[i][j]);
		}
		printf("\n");
	}
		
	printf("\t_____________________________________________");

	return 0;
}