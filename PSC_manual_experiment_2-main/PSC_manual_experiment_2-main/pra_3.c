/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 2nd experiment 3rd practical//

/* Program: To convert total seconds into hour:min:sec format
   Description: user is given a time into total seconds and the
		code will convert the total seconds into hour,min
		and seconds format
*/

#include <stdio.h>
int main()
{

    // Store the total number of seconds
    int totalseconds = 8500;

    int originalseconds = totalseconds;

    // Declare variables for hours, minutes and seconds
    int hours, minutes, seconds;

    // Convert total seconds into hours
    hours = totalseconds / 3600;

    // Remove the hours from total seconds
    totalseconds = totalseconds - (3600 * hours);

    // Convert the remaining seconds into minutes
    minutes = totalseconds / 60;

    // Remove the minutes from total seconds
    totalseconds = totalseconds - (60 * minutes);

    // The remaining value represents seconds
    seconds = totalseconds;


    printf("hours=%d, minutes=%d, seconds=%d", hours, minutes, seconds);

    return 0;
}
