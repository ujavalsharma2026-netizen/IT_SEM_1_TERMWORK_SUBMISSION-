/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 4th experiment 4th practical //

/* Program: To count blanks,tabs and newlines  
   Description: user will enter a string and the code
		will count and display the number of
		blanks, tabs, and newlines used in the
		string.
*/

#include<stdio.h>
int main()
{
	int ch;
	int newlines=0,blanks=0,tabs=0;
	printf("Enter a text(Press Ctrl+C to finish):");
	while((ch = getchar()) != EOF)
	{
		if(ch=='\t')
			tabs++;
		if(ch=='\n')
			newlines++;
		if(ch==' ')
			blanks++;
	}

	printf("\nCount of blanks = %d",blanks);
	printf("\nCount of newlines = %d",newlines);
	printf("\nCount of tabs = %d",tabs);
}
