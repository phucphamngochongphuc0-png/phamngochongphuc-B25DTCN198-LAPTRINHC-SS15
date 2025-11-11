#include <stdio.h>

void bubbleSort(int arr[], int kichThuoc);
int loaiBoTrungLap(int arr[], int kichThuoc);
void inMang(int arr[], int kichThuoc);

int main() {
    int mangSoNguyen[] = {50, 10, 30, 10, 40, 50, 20, 30, 10};
    int kichThuocBanDau = sizeof(mangSoNguyen) / sizeof(mangSoNguyen[0]);

    printf("Mang ban dau (Kich thuoc  %d): ", kichThuocBanDau);
    inMang(mangSoNguyen, kichThuocBanDau);
    
    int kichThuocMoi = loaiBoTrungLap(mangSoNguyen, kichThuocBanDau);
    
    printf("------------------------------------------\n");
    printf("mang sau khi loai bo trung lap (Kich thuoc moi %d):\n", kichThuocMoi);
    printf("Cac  phan tu duy nhat: ");
    
    inMang(mangSoNguyen, kichThuocMoi); 

    return 0;
}

void inMang(int arr[], int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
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

int loaiBoTrungLap(int arr[], int kichThuoc) {
    if (kichThuoc == 0 || kichThuoc == 1) {
        return kichThuoc;
    }

    bubbleSort(arr, kichThuoc); 

    int j = 0; 
    
    for (int i = 0; i < kichThuoc - 1; i++) {
        if (arr[i] != arr[i + 1]) {
            arr[j] = arr[i];
            j++;
        }
    }
    
    arr[j] = arr[kichThuoc - 1];
    j++;
    
    return j;
}