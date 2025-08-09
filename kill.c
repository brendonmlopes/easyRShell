#include <stdio.h>
#include <stdlib.h>

int main(){
	system("sudo killall -9 ncat");
	system("sudo killall -9 stop");
	system("sudo killall -9 listen");
	return 0;
}
