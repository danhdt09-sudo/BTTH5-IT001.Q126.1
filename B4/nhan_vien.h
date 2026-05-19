#pragma once
#include <iostream>
#include <string>

using namespace std;

class nhan_vien {
protected:
    string ma_nv;
    string ho_ten;
    int tuoi;
    string sdt;
    string email;
    double luong_co_ban;
    double luong;

public:
    virtual ~nhan_vien();
    virtual void nhap();
    virtual void xuat();
    virtual void tinh_luong() = 0;

    double lay_luong();
};
