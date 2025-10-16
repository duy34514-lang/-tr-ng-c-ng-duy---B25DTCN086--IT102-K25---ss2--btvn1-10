#include <stdio.h>
#include <math.h>
int main() {
	int  a ,b ,c ;
	double S,can1,can2,can3,can4,x;
	printf ("a= ");
	scanf ("%d", &a);
	printf ("b= ");
	scanf ("%d", &b);
	printf ("c= ");
	scanf ("%d", &c);
	can1=a*a+(sqrt(b*b+4*a*c));
	can2=can1/(2*a); //phep tinh 1
	can3=(b*b*b)/(c*c); // phep tinh 2
	x=fabs(a-b);
	can4=sqrt(x);
	S=can2-can3+can4 ;
	printf ("S= %lf",S);
	return 0;
	
	}
