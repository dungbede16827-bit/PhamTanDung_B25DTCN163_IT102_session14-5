#include <stdio.h>

int findResult (int a) {
	int result = 1;
	for(int i = 1 ; i<= a ; i++) {
		result *= i;
	}
	return result;
}

int main () {
	int a = 5;
	int result = findResult(a);
	printf("giai thua cua %d = %d ",a,result);
	
	
	
	return 0;
}
