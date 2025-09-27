#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int min = 0x7FFFFFFF;
	int max = 0x80000000;
	long sum = 0;
	long prod = 1;
	int num = argc - 1;
	int i;
	int n;
	for(i = 1;i < argc;i++){
		n = atoi(argv[i]);
		sum += n;
		if(n < min){
			min = n;
		}
		if(n > max){
			max = n;
		}
		prod *= n;
	}
	printf("MIN:  %d\n", min);
	printf("MAX:  %d\n", max);
	printf("SUM:  %ld\n", sum);
	printf("PROD: %ld\n", prod);
	printf("MEAN: %d\n", sum / num);
	return 0;
}
