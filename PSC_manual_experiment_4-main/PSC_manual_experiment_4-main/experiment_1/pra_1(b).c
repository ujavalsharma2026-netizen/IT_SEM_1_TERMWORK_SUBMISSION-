/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 1st practical part 2//

/* Program: To print the following pattern
   Description: this code will print the following
		pattern using loops
		1
		12
		123
		1234
		12345
*/

#include<stdio.h>
int main()
{
  int i,j;

  //Prints the number of rows
  for(i=1;i<=5;i++)
  {
    for(j=1;j<=i;j++)
    {
       printf("%d",j);
    }

   //Moves to the nxt line
    printf("\n");
  }

  return 0;
}
