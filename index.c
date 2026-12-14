#include <stdio.h>

int main() {
	int num[5]= {88,87,95,92,78};
	
	num[0]= 99;
	int val = num[0];


	printf("The  Modified 1st eleement : %d\n", num[4]);
	printf("Read 3rd element stored in val : %d\n", val);

	return 0;
}
