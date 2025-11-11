#include <stdio.h>

long long tinhTongMang(int arr[], int kichThuoc);

int main() {
    int mangSoNguyen[] = {10, 25, 3, 7, 50, 2};
    int kichThuoc = sizeof(mangSoNguyen) / sizeof(mangSoNguyen[0]);
    
    printf("Mảng ban đầu: {10, 25, 3, 7, 50, 2}\n");
    printf("Kích thước mảng: %d phần tử\n", kichThuoc);

  
    long long ketQuaTong = tinhTongMang(mangSoNguyen, kichThuoc);
    
  
    printf("Tổng các phần tử trong mảng là: %lld\n", ketQuaTong); 
    
    return 0;
}

long long tinhTongMang(int arr[], int kichThuoc) {
    long long tong = 0; 
    
    for (int i = 0; i < kichThuoc; i++) {
        tong += arr[i];
    }
    
    return tong;
}