#pragma once
#include <vector>
#include "nhan_vien.h"

class cong_ty {
private:
    vector<nhan_vien*> danh_sach_nv;

    bool la_nguoi_lon_tuoi_hon(ngay_thang_nam nt1, ngay_thang_nam nt2);

public:
    ~cong_ty();
    void nhap_danh_sach();
    void tinh_luong();
    void xuat_danh_sach();
    double tinh_tong_luong();
    void tim_nv_san_xuat_luong_thap_nhat();
    void tim_nv_van_phong_tuoi_cao_nhat();
};
