#include <stdio.h>

int main() {
    // Khai bao va khoi tao 2 bien so nguyen
    int a = 15;
    int b = 4;

    // Tinh toan cac phep toan co ban
    int tong = a + b;     // Tong
    int hieu = a - b;     // Hieu
    int tich = a * b;     // Tich
    float thuong = (float)a / b;  // Thuong (ep kieu de lay ket qua so thuc)

    // In ket qua ra man hinh
    printf("Gia tri a = %d\n", a);
    printf("Gia tri b = %d\n", b);
    printf("Tong: %d\n", tong);
    printf("Hieu: %d\n", hieu);
    printf("Tich: %d\n", tich);
    printf("Thuong: %.2f\n", thuong);

    return 0;
}
