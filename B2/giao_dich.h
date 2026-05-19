#pragma once
#include <iostream>
#include <string>

using namespace std;

struct ngay_thang_nam {
    int ngay;
    int thang;
    int nam;
};

class giao_dich {
protected:
    string ma_giao_dich;
    ngay_thang_nam ngay_gd;
    double don_gia;
    double dien_tich;

public:
    virtual ~giao_dich();
    virtual void nhap();
    virtual void xuat();
    virtual double tinh_thanh_tien() = 0;

    int lay_thang();
    int lay_nam();
};
