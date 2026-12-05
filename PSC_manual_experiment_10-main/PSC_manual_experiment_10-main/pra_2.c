/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 10th experiment 2nd practical//

/* Program: To store 10 persons information like (name,age) and
	    to divide them in the category and display appropriate 
	    message and the information.
   Description: user will enter the information about 10 people like
		(name and birthdate) with the current year and then the code 
		will calculate their age and will divide them into category 
		and as per the category it will display their information
		and age (in birthdate,age and message). 
*/ 

#include<stdio.h>
#include<string.h>
#define MAX_PERSONS 10
union AgeInfo {
	char birth_date[15];
	int age_years;
	char message[15];
};
struct Person {
	char name[15];
	int category;
	union AgeInfo info;
};
void main()
{
	struct Person people[MAX_PERSONS];
	int current_year,dd,mm,yyyy,age;

	printf("Enter the current year: ");
	scanf("%d",&current_year);

	for(int i=0;i<MAX_PERSONS;i++)
	{
		printf("\n---Enter Details for Person %d---\n",i+1);
		
		printf("Enter Name: ");
		scanf("%14s", people[i].name);

		printf("Enter birth date(dd mm yyyy): ");
		scanf("%d %d %d", &dd, &mm, &yyyy);

		age = current_year - yyyy;
		
		if(age<=18)
		{
			people[i].category = 1;
			sprintf(people[i].info.birth_date, "%02d %02d %04d", dd, mm, yyyy);			
		}

		else if(age > 18 && age <= 60)
		{
			people[i].category = 2;
			people[i].info.age_years = age;
		}

		else
		{
			people[i].category = 3;
			strcpy(people[i].info.message,"old person");
		}
	}

	printf("\n---------------------------------------------");
	printf("\n            ENTERED PERSONAL DETAILS           ");
	printf("\n---------------------------------------------\n");

	for(int i=0;i<MAX_PERSONS;i++)
	{	
		printf("%d. Name: %-20s | Info: ",i+1,people[i].name);
		if(people[i].category == 1)
		{
			printf("DOB: %s\n",people[i].info.birth_date);
		}

		else if(people[i].category == 2)
		{
			printf("Age: %d years\n",people[i].info.age_years);
		}

		else if(people[i].category == 3)
		{
			printf("%s\n",people[i].info.message);
		}
	}
}