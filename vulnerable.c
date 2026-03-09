#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]){
	if (argc < 2){
		printf("unsuccesful");
		return 1;
	}
	char arr[64];
	strcpy(arr,argv[1]);
	printf("succesful!!");
	return 0;
}
