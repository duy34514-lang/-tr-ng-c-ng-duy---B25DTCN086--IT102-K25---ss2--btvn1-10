#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien
    int a = 5;
    int b = 3;
    int c = 2;
    int d = 1;

    // Tinh bieu thuc A = a * b - 2 * c + 3 * (a - d)
    int A = a * b - 2 * c + 3 * (a - d);

    // In ket qua ra man hinh
    printf("Gia tri cua bieu thuc A la: %d\n", A);

    return 0;
}

