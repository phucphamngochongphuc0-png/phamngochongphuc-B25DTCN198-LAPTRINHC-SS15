#include <stdio.h>
#include <stdlib.h> 

int tinhTongChuSo(int n) {
    int tong = 0;
    int so = abs(n); 
    while (so > 0) {
        int chuSo = so % 10;
        tong = tong + chuSo;
        so = so / 10; 
    }
    return tong;
}

int main() {
    int so1 = 12345;
    int so2 = 907;
    int so3 = -567; 

    
    printf("Tổng các chữ số của %d là: %d\n", so1, tinhTongChuSo(so1)); 
    printf("Tổng các chữ số của %d là: %d\n", so2, tinhTongChuSo(so2)); 
    printf("Tổng các chữ số của %d là: %d\n", so3, tinhTongChuSo(so3)); 

    return 0;
}