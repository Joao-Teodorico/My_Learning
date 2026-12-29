#include <stdio.h>

int main (void){

//Variables declarations:
//int stores whole numbers
//char[] stores a sequence of characters (Str)
//float stores decimal numbers

int port = 80;
char ip[] = "192.168.0.1";
float version = 1.1;

// %2.1f displays a floating-point number with 1 decimal place
printf("Welcome To Testing LAB");
printf("Scan Version: %.1f \n",version);

//The variables must be provided in the same order as their format specifiers 
//%s for strings and %i for integers
printf("Search Host: %s in port %i \n", ip,port);

//Return 0 to indicate sucessful program execution
return 0;
}