#include <stdio.h>

int main() {
    int number ; 
	int result ;  
    printf ("nhap 1 day so nguyen ");
    scanf ("%d",&number);     

    while (number > 0) {             
        int digit = number % 10;     
        result = result * 10 + digit; 
        number = number / 10;       
    }

    printf("So dao nguoc la: %d\n", result); 
    return 0;
}
