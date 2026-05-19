#pragma once
#include "nhan_vien.h"

class nhan_vien_san_xuat : public nhan_vien {
private:
    double luong_can_ban;
    int so_san_pham;

public:
    void nhap() override;
    void xuat() override;
    void tinh_luong() override;
};
