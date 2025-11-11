#include <stdio.h>
#include <stdlib.h> 


int daoNguocSoNguyen(int n) {
    int soDaoNguoc = 0;
    int so = abs(n); 
    while (so != 0) {
        int chuSoCuoi = so % 10;
        soDaoNguoc = soDaoNguoc * 10 + chuSoCuoi;
        so = so / 10;
    }

    if (n < 0) {
        return -soDaoNguoc;
    } else {
        return soDaoNguoc;
    }
}

int main() {
    int so1 = 12345;
    int so2 = 9070;
    int so3 = -567; 
    int so4 = 100;

    printf("S? ban d?u: %d, S? d?o ngu?c: %d\n", so1, daoNguocSoNguyen(so1)); 
    printf("S? ban d?u: %d, S? d?o ngu?c: %d\n", so2, daoNguocSoNguyen(so2)); 
    printf("S? ban d?u: %d, S? d?o ngu?c: %d\n", so3, daoNguocSoNguyen(so3)); 
    printf("S? ban d?u: %d, S? d?o ngu?c: %d\n", so4, daoNguocSoNguyen(so4)); 
    
    return 0;
}