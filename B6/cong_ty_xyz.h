#pragma once
#include <vector>
#include <string>
#include "khach_hang.h"

class cong_ty_xyz {
private:
    vector<khach_hang*> danh_sach_a;
    vector<khach_hang*> danh_sach_b;
    vector<khach_hang*> danh_sach_c;

public:
    ~cong_ty_xyz();
    void xu_ly_giao_dich(const string& file_in, const string& file_out);
};
