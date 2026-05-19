#pragma once
#include "giao_dich.h"

class giao_dich_can_ho : public giao_dich {
private:
    string ma_can;
    int vi_tri_tang;

public:
    void nhap() override;
    void xuat() override;
    double tinh_thanh_tien() override;
};
