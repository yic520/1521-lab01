#include <stdio.h>
#include <stdlib.h>

void print_chain(int n) {
	printf("%d\n", n);
	if(n == 1) {
		return;
	} else if(n % 2 != 0){
		print_chain(n * 3 + 1);
	} else {
		print_chain(n / 2);
	}
}

int main(int argc, char *argv[]) {
	int n;
	if(argc == 0){
		printf("Usage: %s NUMBER\n", argv[0]);
	} else {
		n = atoi(argv[1]);
		print_chain(n);
	}
	return EXIT_SUCCESS;
}
