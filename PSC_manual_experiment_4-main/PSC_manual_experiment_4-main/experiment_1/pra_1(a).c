/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 1st practical part 1//

/* Program: To print the following pattern
   Description: this code will print the following
		pattern using loops
		*
		**
		***
		****
		*****
*/

#include<stdio.h>
int main()
{
  int i,j;

  //Prints the number of rows
  for(i=1;i<=5;i++)
  {

   //Prints stars according to the row number
    for(j=1;j<=i;j++)
    {
       printf("*");
    }

  //Moves to the nxt line
  printf("\n");
  }
  return 0;
}
