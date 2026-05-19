#pragma once
#include <vector>
#include "nhan_vien.h"

class cong_ty_phan_mem {
private:
    vector<nhan_vien*> danh_sach_nv;

public:
    ~cong_ty_phan_mem();
    void nhap_danh_sach();
    void tinh_luong_danh_sach();
    void xuat_danh_sach();
    void liet_ke_nv_luong_thap_hon_tb();
    void tim_nv_luong_cao_nhat();
    void tim_nv_luong_thap_nhat();
    void tim_ltv_luong_cao_nhat();
    void tim_kcv_luong_thap_nhat();
};
