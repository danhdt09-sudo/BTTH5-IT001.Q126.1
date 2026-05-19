#include "cong_ty_xyz.h"
#include <iostream>

using namespace std;

int main() {
    // Tao file XYZ.INP mau de thu nghiem
    ofstream out("XYZ.INP");
    out << "2\nNguyen A\n10\n100000\nTran B\n5\n200000\n"; // 2 khach hang A
    out << "1\nLe C\n20\n50000\n3\n"; // 1 khach hang B, than thiet 3 nam
    out << "1\nPhung D\n5\n500000\n"; // 1 khach hang C
    out.close();

    cong_ty_xyz cong_ty;
    cong_ty.xu_ly_giao_dich("XYZ.INP", "XYZ.OUT");

    return 0;
}
