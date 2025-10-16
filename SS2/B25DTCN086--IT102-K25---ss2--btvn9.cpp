#include <stdio.h>
#include <math.h>
int main() {
	
	int  a ,b ,c ;
	double A;
	printf ("a= ");
	scanf ("%d", &a);
	printf ("b= ");
	scanf ("%d", &b);
	printf ("c= ");
	scanf ("%d", &c);
	A=(a*a*a)+(b*b)+(2*c)+(sqrt(a+b-c));
	printf ("S= %lf",A);
	return 0;
	
	}
