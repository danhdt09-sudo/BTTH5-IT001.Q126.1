#pragma once
#include <iostream>
#include <string>

using namespace std;

struct ngay_thang_nam {
    int ngay;
    int thang;
    int nam;
};

class nhan_vien {
protected:
    string ho_ten;
    ngay_thang_nam ngay_sinh;
    double luong;

public:
    nhan_vien();
    virtual ~nhan_vien();

    virtual void nhap();
    virtual void xuat();
    virtual void tinh_luong() = 0;

    double lay_luong();
    ngay_thang_nam lay_ngay_sinh();
};
