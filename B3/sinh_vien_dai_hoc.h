#pragma once
#include "sinh_vien.h"

class sinh_vien_dai_hoc : public sinh_vien {
private:
    string ten_luan_van;
    double diem_luan_van;

public:
    void nhap() override;
    void xuat() override;
    bool xet_tot_nghiep() override;
};
