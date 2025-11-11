#include <stdio.h>

int binarySearch(int arr[], int kichThuoc, int x);

int main() {

    int mangDaSapXep[] = {10, 20, 30, 40, 50, 60, 70, 80};
    int kichThuoc = sizeof(mangDaSapXep) / sizeof(mangDaSapXep[0]);
    
    int giaTriCanTim1 = 50; 
    int giaTriCanTim2 = 99; 

    printf("mang da sap  xep: {10, 20, 30, 40, 50, 60, 70, 80}\n");
    
    int ketQua1 = binarySearch(mangDaSapXep, kichThuoc, giaTriCanTim1);
    
    if (ketQua1 != -1) {
        printf("tim thay %d tai chi so: %d\n", giaTriCanTim1, ketQua1); 
    } else {
        printf("khong tim thay %d trong mang.\n", giaTriCanTim1);
    }
    
    int ketQua2 = binarySearch(mangDaSapXep, kichThuoc, giaTriCanTim2);
    
    if (ketQua2 != -1) {
        printf("Tim thay %d tai chi so: %d\n", giaTriCanTim2, ketQua2);
    } else {
        printf("khong tim thay %d trong mang. Ket qua tra ve: %d\n", giaTriCanTim2, ketQua2); 
    }

    return 0;
}

int binarySearch(int arr[], int kichThuoc, int x) {
    int left = 0;              
    int right = kichThuoc - 1; 

    while (left <= right) {
        int mid = left + (right - left) / 2; 

        if (arr[mid] == x) {
            return mid; 
        } else if (arr[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }
    return -1; 
}