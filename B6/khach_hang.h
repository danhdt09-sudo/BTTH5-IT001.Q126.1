#pragma once
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class khach_hang {
protected:
    string ten_khach_hang;
    int so_luong_hang;
    double don_gia_hang;

public:
    virtual ~khach_hang();
    virtual void doc_file(ifstream& in);
    virtual void ghi_file(ofstream& out);
    virtual double tinh_tien() = 0;
};
