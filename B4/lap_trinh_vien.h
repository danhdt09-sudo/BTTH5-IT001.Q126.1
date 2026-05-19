#pragma once
#include "nhan_vien.h"

class lap_trinh_vien : public nhan_vien {
private:
    int so_gio_overtime;

public:
    void nhap() override;
    void xuat() override;
    void tinh_luong() override;
};
