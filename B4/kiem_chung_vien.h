#pragma once
#include "nhan_vien.h"

class kiem_chung_vien : public nhan_vien {
private:
    int so_loi;

public:
    void nhap() override;
    void xuat() override;
    void tinh_luong() override;
};
