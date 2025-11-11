#include <stdio.h>

void bubbleSort(int arr[], int kichThuoc);

void inMang(int arr[], int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mangSoNguyen[] = {64, 34, 25, 12, 22, 11, 90};
    int kichThuoc = sizeof(mangSoNguyen) / sizeof(mangSoNguyen[0]);

    printf("mag truoc khi sap xep: ");
    inMang(mangSoNguyen, kichThuoc);

    bubbleSort(mangSoNguyen, kichThuoc);

    printf("mang sau khi duoc sap xep: ");
    inMang(mangSoNguyen, kichThuoc); 
    
    return 0;
}

void bubbleSort(int arr[], int kichThuoc) {
    for (int i = 0; i < kichThuoc - 1; i++) {
        for (int j = 0; j < kichThuoc - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}