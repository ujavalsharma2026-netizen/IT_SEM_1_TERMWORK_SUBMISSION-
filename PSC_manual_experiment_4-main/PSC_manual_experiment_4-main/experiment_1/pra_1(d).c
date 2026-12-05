/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 1st practical part 4//

/* Program: To print the following pattern
   Description: this code will print the following
		pattern using loops
		    1
		   22
		  333
		 4444
		55555
*/

#include<stdio.h>
int main()
{
  int a,b,c;

 //Controls the number of rows
  for(a=1;a<=5;a++)
  {
    //Prints space before the numbers
    for(c=1;c<=(5-a);c++)
    {
      printf(" ");
    }

    //Prints numbers from 1 to the current row number
    for(b=1;b<=a;b++)
    {
      printf("%d",a);
    }
    printf("\n");
  }
  return 0;
}