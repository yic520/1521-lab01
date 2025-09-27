#include <stdio.h>
#include <ctype.h>

int main(void) {
	char ch;
	ch = getchar();
	while(ch >= 0) {
		if(ch >= 'A' && ch <= 'Z') {
			ch = 'a' + (ch - 'A');
		}
		putchar(ch);
		ch = getchar();
	}
	return 0;
}
