#include <stdio.h>
/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 3rd experiment 3rd practical//

/* Program: To display grade of students according to their
	    marks 
   Description: user will enter a student's marks and then 
		the code will check and will display the 
		appropriate grade of his/her marks. 
*/

#include<stdio.h>
int main() 
{
    int marks;
    printf("Enter your marks out off 100 :");
    scanf("%d",&marks);
    if(marks<0 || marks>100)
    {
        printf("Marks should be between 0 to 100");
	return 1;
    }
    if(marks>80)
        printf("\nYou scored \"A Grade\" in your exam\n");
    else if(marks>60)
            printf("\nYou scored \"B Grade\" in your exam\n");
    else if(marks>50)
            printf("\nYou scored \"C Grade\" in your exam\n");
    else if(marks>40)
            printf("\nYou scored \"D Grade\" in your exam\n");
    else if(marks>35)
            printf("\nYou scored \"E Grade\" in your exam\n");
    else if(marks<=35)
            printf("\n\"YOU FAILED\"\n");
    return 0;
}