#include <stdio.h>

int main(void){
int port;
char ip[16];
float version =1.2;

printf("Welcome To Testing LAB \n");
printf("Scan Version: %.1f \n",version);

//Read the Ip address entered by the user
printf("Write a Ip \n");
scanf("%s",&ip);//Or fgets(ip, sizeof(ip),stdin);

//Read the port number entered by the user
printf("Write the port \n");
scanf("%i",&port);

//Display the collecte information
printf("Search Host: %s in port %i \n", ip,port);

return 0;
}