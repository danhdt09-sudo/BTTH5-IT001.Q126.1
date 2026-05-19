#pragma once
#include <vector>
#include "giao_dich.h"

class cong_ty_vakaland {
private:
    vector<giao_dich*> danh_sach_gd;

public:
    ~cong_ty_vakaland();
    void nhap_danh_sach();
    void xuat_danh_sach();
    void thong_ke_so_luong();
    void tinh_trung_binh_can_ho();
    void tim_giao_dich_nha_pho_cao_nhat();
    void xuat_gd_thang_12_nam_2024();
};
