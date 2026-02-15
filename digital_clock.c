/* C Program to design a Digital Clock */

#include <stdio.h> // standard input output library i.e for printf()
#include <time.h> // provide function to work with date and time
#include <windows.h> // window specific library, needed for sleep () function
#include <stdlib.h> // for memory management, standard lib for system functions

int main(){

    int hour, minutes, seconds; // variables to store time
    hour=minutes=seconds=0;
    
    while(1) //program keeps on running in terminal until stopped manually
    {
        // Get current time
        time_t t; // variable to store raw time
        struct tm *tm_info; // points to that structure
        time(&t); // gets current time in seconds
        tm_info = localtime(&t); // converts raw time to human readable expression
        
        // extracts hours, minutes, seconds from structure
        hour = tm_info->tm_hour;
        minutes = tm_info->tm_min;
        seconds = tm_info->tm_sec;

        // clear output screeen
        system("cls");

        // print time in HH:MM:SS format
        printf("%02d : %02d : %02d", hour, minutes, seconds); //%02d always prints two digits
        
        Sleep(1000); // wait till 1 second or 1000 miliseconds
    }
    return 0;
}
