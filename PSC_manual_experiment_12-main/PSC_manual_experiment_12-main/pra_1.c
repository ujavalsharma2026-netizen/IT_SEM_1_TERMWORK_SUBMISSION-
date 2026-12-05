/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 12th experiment 1st practical//

/* Program: To read input characters from user and write it to 
	    file and to read the same file back and display 
   Description: this code will open the file 'characters.txt' if
		not exist it will create and then the user will 
		a bunch of charcters into that file till the newline
		and will close the file after that the file will reopen
		and will display the message that the user wrote.
*/

#include<stdio.h>
#include<stdlib.h>
void main()
{
	FILE *fp;
	char ch;

	fp = fopen("characters.txt","w");
	
	printf("Enter characters (press Enter to stop): \n");
	while ((ch = getchar()) != '\n')
	{
		fputc(ch,fp);
	}
	fclose(fp);

	fp = fopen("characters.txt","r");
	if(fp == NULL)
	{
		printf("Error opening file for reading!\n");
		return;
	}
	printf("\nContent read from the file:\n");
	while ((ch = fgetc(fp)) != EOF)
	{
		putchar(ch);
	}
	printf("\n");
	fclose(fp);
	return;
}