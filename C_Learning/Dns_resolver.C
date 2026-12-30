#include <stdio.h>
#include <netdb.h>
#include <arpa/inet.h>

int main(int argc, char *argv[]) {

    // Check if the hostname was provided
    if (argc < 2) {
        printf("Usage: ./DNS_Lookup hostname\n");
        return 1;
    }

    // Resolve the hostname
    struct hostent *target = gethostbyname(argv[1]);

    // Check if the hostname resolution was successful
    if (target == NULL) {
        printf("Error: Could not resolve hostname.\n");
        return 1;
    }

    // Buffer to store the IP address
    char ip_address[INET_ADDRSTRLEN];

    // Convert the network address to a readable IP string
    if (inet_ntop(AF_INET, target->h_addr_list[0],
                  ip_address, sizeof(ip_address)) == NULL) {

        printf("Error: Could not convert IP address.\n");
        return 1;
    }

    // Display the resolved IP address
    printf("Hostname: %s\n", argv[1]);
    printf("IP: %s\n", ip_address);

    return 0;
}

