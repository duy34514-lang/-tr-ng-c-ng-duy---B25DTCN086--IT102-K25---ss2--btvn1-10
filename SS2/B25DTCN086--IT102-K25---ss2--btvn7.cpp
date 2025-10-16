#include <stdio.h>
int main() {
	int number , number1 , tong ;
	printf("number=");
	scanf ("%d",&number);
	while (number>0) {
		number1=number%10 ;
		tong += number1 ;
		number=number/10 ;
		}
	printf ("tong number= %d",tong);
	return 0;
	}
