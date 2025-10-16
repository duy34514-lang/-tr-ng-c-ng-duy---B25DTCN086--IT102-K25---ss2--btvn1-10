#include <stdio.h>

int main() {
    // Khai bao va khoi tao 2 bien int va 1 bien float
    int a = 5;
    int b = 8;
    float c = 3.6;

    // Tinh tong cua ca 3 so (luu vao bien float)
    float tongThuc = a + b + c;

    // Tinh tong phan nguyen cua 3 so (luu vao bien int)
    int tongNguyen = a + b + (int)c;  // Ép c thành int ð? l?y ph?n nguyên

    // In ket qua ra man hinh
    printf("Tong cua ca 3 so (kieu float): %.2f\n", tongThuc);
    printf("Tong phan nguyen cua 3 so (kieu int): %d\n", tongNguyen);

    return 0;
}

