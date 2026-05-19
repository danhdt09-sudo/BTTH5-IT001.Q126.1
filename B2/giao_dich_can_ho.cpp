#include "giao_dich_can_ho.h"

/*
 * Nhan vao: Du lieu ban phim.
 * Cho ra: Cap nhat thong tin can ho.
 * Hoat dong: Nhap chung qua ham cha, doc them ma can va vi tri tang.
 */
void giao_dich_can_ho::nhap() {
    giao_dich::nhap();
    cout << "Nhap ma can ho: ";
    cin >> ws;
    getline(cin, ma_can);
    cout << "Nhap vi tri tang: ";
    cin >> vi_tri_tang;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: In thong tin tren man hinh.
 * Hoat dong: In thong tin cha, kem ma can, tang, va tinh toan thanh tien.
 */
void giao_dich_can_ho::xuat() {
    giao_dich::xuat();
    cout << " | Ma can: " << ma_can
         << " | Tang: " << vi_tri_tang
         << " | Thanh tien: " << (long long)tinh_thanh_tien() << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri tinh tien cua can ho.
 * Hoat dong: Kiem tra neu tang 1 thi x2, tu tang 15 tro len x1.2, cac truong hop khac x1.
 */
double giao_dich_can_ho::tinh_thanh_tien() {
    if (vi_tri_tang == 1) {
        return dien_tich * don_gia * 2.0;
    } else if (vi_tri_tang >= 15) {
        return dien_tich * don_gia * 1.2;
    }
    return dien_tich * don_gia;
}
