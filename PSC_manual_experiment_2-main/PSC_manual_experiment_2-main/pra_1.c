/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 2nd experiment 1st practical//

/* Program: To convert the temperature from fahrenheit to 
	    celcius
   Description: user will enter a temperature into fahrenheit
		format then the code will convert it into 
		celcius(degree) format
*/

#include<stdio.h>
int main()
{
  //Declare variables to store Celsuis and Fahrenheit
  float C,F;
  
  //Ask user to enter the value
  printf("Enter the value of F: ");
  
  //Take Fahrenheit value as input from the user
  scanf("%f",&F);

  //Convert Fahrenheit temp. to Celsuis
  C= (F-32)/1.8;

  //Display the temp. in Celsuis
  printf("C=%f",C);

  return 0;
}