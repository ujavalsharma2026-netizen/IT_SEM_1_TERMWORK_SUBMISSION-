/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 10th experiment 1st practical//

/* Program: To read and display the members of union book
   Description: user will enter a book's information like
		(ISBN no, title and price) and it will be 
		stored in the union named book and then the
		code will display it's members one by one.
*/

#include<stdio.h>
union Book {
	long long int isbn;
	char title[50];
	float price;
};
void main()
{
	union Book b;

	printf("---Enter Book Details---\n");

	printf("Read Book ISBN number: ");
	scanf("%lld",&b.isbn);
	printf("Stored ISBN: %d\n\n",b.isbn);

	printf("Enter Book Title: ");
	scanf("%s",&b.title);
	printf("Stored Title: %s\n\n",b.title);
	
	printf("Enter Book Price: ");
	scanf("%f",&b.price);
	printf("Stored Price: %f\n\n",b.price);

}