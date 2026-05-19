#pragma once
#include "sinh_vien.h"

class sinh_vien_cao_dang : public sinh_vien {
private:
    double diem_thi_tn;

public:
    void nhap() override;
    void xuat() override;
    bool xet_tot_nghiep() override;
};
