#include "cong_ty.h"
#include <iostream>

using namespace std;

int main() {
    cong_ty cty;

    // 1. Nhap danh sach
    cty.nhap_danh_sach();

    // 2. Tinh luong cho tung nhan vien
    cty.tinh_luong();

    // 3. Xuat thong tin danh sach nhan vien
    cty.xuat_danh_sach();

    // 4. Tinh tong luong ma cong ty phai tra
    cout << "\nTong luong cong ty phai tra: " << (long long)cty.tinh_tong_luong() << " VND\n";

    // 5. Nhan vien san xuat luong thap nhat
    cty.tim_nv_san_xuat_luong_thap_nhat();

    // 6. Nhan vien van phong tuoi cao nhat
    cty.tim_nv_van_phong_tuoi_cao_nhat();

    return 0;
}
