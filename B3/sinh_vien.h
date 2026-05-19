#pragma once
#include <iostream>
#include <string>

using namespace std;

class sinh_vien {
protected:
    string ma_sv;
    string ho_ten;
    string dia_chi;
    int tong_tin_chi;
    double diem_tb;

public:
    virtual ~sinh_vien();
    virtual void nhap();
    virtual void xuat();
    virtual bool xet_tot_nghiep() = 0;

    double lay_diem_tb();
};
