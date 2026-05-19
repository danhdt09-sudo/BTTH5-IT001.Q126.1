#pragma once
#include "nhan_vien.h"

class nhan_vien_van_phong : public nhan_vien {
private:
    int so_ngay_lam_viec;

public:
    void nhap() override;
    void xuat() override;
    void tinh_luong() override;
};
