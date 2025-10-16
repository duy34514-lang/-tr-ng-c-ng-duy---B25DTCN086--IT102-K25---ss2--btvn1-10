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
	can1=(sqrt(a*a+b*b));
	can2=can1/(c+1); //phep tinh 1
	can3=(a*b)/(c); // phep tinh 2
	x=fabs(a-b);
	can4=sqrt(x+(c*c));
	S=can2+can3-can4 ;
	printf ("S= %lf",S);
	return 0;
	
	}
