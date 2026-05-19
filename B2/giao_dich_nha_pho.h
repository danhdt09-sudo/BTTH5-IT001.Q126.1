#pragma once
#include "giao_dich.h"

class giao_dich_nha_pho : public giao_dich {
private:
    int loai_nha;
    string dia_chi;

public:
    void nhap() override;
    void xuat() override;
    double tinh_thanh_tien() override;
};
