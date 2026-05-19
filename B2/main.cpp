#include "cong_ty_vakaland.h"
#include <iostream>

using namespace std;

int main() {
    cong_ty_vakaland cty;

    cty.nhap_danh_sach();
    cty.xuat_danh_sach();

    cty.thong_ke_so_luong();
    cty.tinh_trung_binh_can_ho();
    cty.tim_giao_dich_nha_pho_cao_nhat();
    cty.xuat_gd_thang_12_nam_2024();

    return 0;
}
