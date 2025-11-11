#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int phanTu;
    int soLanXuatHien;
} KetQuaTimKiem;
KetQuaTimKiem timPhanTuXuatHienNhieuNhat(int arr[], int kichThuoc);

int main() {

    int mangSoNguyen[] = {1, 5, 7, 3, 7, 9, 7, 2, 5};
    int kichThuoc = sizeof(mangSoNguyen) / sizeof(mangSoNguyen[0]);

    printf("mang dau vao: {1, 5, 7, 3, 7, 9, 7, 2, 5}\n");
    KetQuaTimKiem ketQua = timPhanTuXuatHienNhieuNhat(mangSoNguyen, kichThuoc);

    printf("phan tu xuat hien nhieu nhat: %d\n", ketQua.phanTu);
    printf("so lan xuat hien: %d lan\n", ketQua.soLanXuatHien); 
    
    return 0;
}

KetQuaTimKiem timPhanTuXuatHienNhieuNhat(int arr[], int kichThuoc) {
    KetQuaTimKiem ketQua;
    ketQua.phanTu = arr[0];
    ketQua.soLanXuatHien = 0;

    for (int i = 0; i < kichThuoc; i++) {
        int demHienTai = 0;
        for (int j = 0; j < kichThuoc; j++) {
            if (arr[i] == arr[j]) {
                demHienTai++;
            }
        }
        
        if (demHienTai > ketQua.soLanXuatHien) {
            ketQua.soLanXuatHien = demHienTai;
            ketQua.phanTu = arr[i];
        }
    }
    
    return ketQua;
}