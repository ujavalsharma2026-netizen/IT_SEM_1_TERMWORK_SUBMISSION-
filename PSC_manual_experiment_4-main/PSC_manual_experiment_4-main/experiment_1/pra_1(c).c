/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 1st practical part 3//

/* Program: To print the following pattern
   Description: this code will print the following
		pattern using loops
		  *
		 * *
		* * *
	       * * * *
	      * * * * *
*/

#include<stdio.h>
int main()
{
  int i,j,k;

  // Controls the number of rows
  for(i=1;i<=5;i++)
  {
    for(k=1;k<=(5-i);k++)
    {
      // Prints spaces before the stars
       printf(" ");
    }

    for(j=1;j<=i;j++)
    {
      // Prints stars in each row
      printf("* ");
    }

    // Moves to the nxt line
    printf(" \n");
  }

  return 0;
}
