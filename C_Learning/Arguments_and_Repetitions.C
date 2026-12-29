#include <stdio.h>

int main (int argc, char *argv[]){
    
int i; // loop counter
char *ip; // Ip address pointer
ip = argv[1] // Network port

  // Check if an Ip address was provided
  if (argc<2){

    printf("Modo de uson: ./Arguments_and_Repetitions 192.168.0 \n");
  
  } else{
  //Store the Ip address from the ommand-line argument
  ip = argv[1];

    // Loop from 0 to 10
    for (i=0;i<=10;i++){

    // Display the host being scanned
    printf("Varrendo Host %s.%i \n", ip, i);


   }
  }
  return 0;
}

