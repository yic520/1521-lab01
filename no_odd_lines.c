#include <stdio.h>
#include <string.h>
#define MAX_SIZE 1024

int main(void) {
	char line[MAX_SIZE];
	while(fgets(line, MAX_SIZE, stdin)) {
		if(strlen(line) % 2 == 0) {
			fputs(line, stdout);
		}
	}
	return 0;
}
