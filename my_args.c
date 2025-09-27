#include <stdio.h>

int main(int argc, char *argv[]) {
	int i;
	printf("Program name: %s\n", argv[0]);
	if(argc == 1) {
		printf("There are no other arguments\n");
	} else {
		printf("There are %d arguments:\n", argc);
		for(i = 1; i < argc; i++){
			printf("\tArgument %d is \"%s\"\n", i, argv[i]);
		}
	}
	return 0;
}
