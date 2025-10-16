#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien voi cac kieu du lieu co ban

    short s = 10;                  // short: so nguyen nho, chiem 2 byte bo nho
    int i = 100;                   // int: so nguyen thong thuong, chiem 4 byte bo nho
    long l = 1000L;                // long: so nguyen lon hon int, thuong 4 hoac 8 byte tuy he thong
    long long ll = 10000LL;        // long long: so nguyen rat lon, chiem 8 byte bo nho

    unsigned short us = 20;        // unsigned short: so nguyen khong dau nho, chiem 2 byte, chi luu so duong
    unsigned int ui = 200;         // unsigned int: so nguyen khong dau thong thuong, chiem 4 byte
    unsigned long ul = 2000UL;     // unsigned long: so nguyen khong dau lon hon int, chiem 4 hoac 8 byte
    unsigned long long ull = 20000ULL; // unsigned long long: so nguyen khong dau rat lon, chiem 8 byte

    char c = 'A';                  // char: ky tu don, chiem 1 byte bo nho

    // In ra gia tri cua cac bien
    printf("short s = %d\n", s);
    printf("int i = %d\n", i);
    printf("long l = %ld\n", l);
    printf("long long ll = %lld\n", ll);

    printf("unsigned short us = %hu\n", us);
    printf("unsigned int ui = %u\n", ui);
    printf("unsigned long ul = %lu\n", ul);
    printf("unsigned long long ull = %llu\n", ull);

    printf("char c = %c\n", c);

    return 0;
}
