#pragma once
#include "giao_dich.h"

class giao_dich_dat : public giao_dich {
private:
    char loai_dat;

public:
    void nhap() override;
    void xuat() override;
    double tinh_thanh_tien() override;
};
