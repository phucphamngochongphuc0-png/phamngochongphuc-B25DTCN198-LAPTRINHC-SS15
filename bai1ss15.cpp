#include <stdio.h>
#include <stdlib.h> 

int tinhHieu(int a, int b);
int tinhTich(int a, int b);

int main() {
    int so1 = 25;
    int so2 = 10;

    int ketQuaHieu = tinhHieu(so1, so2);
    printf("Chenh lech giua %d va %d la: %d\n", so1, so2, ketQuaHieu); 
    
    
    int ketQuaHieuNguoc = tinhHieu(so2, so1);
    printf("Chenh lech giua %d va %d la: %d\n", so2, so1, ketQuaHieuNguoc); 
    
    int ketQuaTich = tinhTich(so1, so2);
    printf("Tich cua %d va %d la: %d\n", so1, so2, ketQuaTich); 
    
    return 0;
}

int tinhHieu(int a, int b) {
    return abs(a - b); 
}

int tinhTich(int a, int b) {
    return a * b;
}