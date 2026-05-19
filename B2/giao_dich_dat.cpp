#include "giao_dich_dat.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat thong tin giao dich dat.
 * Hoat dong: Goi ham nhap() cha, nhap them thuoc tinh loai_dat (A/B/C).
 */
void giao_dich_dat::nhap() {
    giao_dich::nhap();
    cout << "Nhap loai dat (A, B, C): ";
    cin >> loai_dat;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin giao dich dat in tren man hinh.
 * Hoat dong: Goi xuat() cha, kem theo loai dat va goi ham tinh thanh tien.
 */
void giao_dich_dat::xuat() {
    giao_dich::xuat();
    cout << " | Loai dat: " << loai_dat
         << " | Thanh tien: " << (long long)tinh_thanh_tien() << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri tinh toan thanh tien.
 * Hoat dong: Kiem tra neu loai dat la A thi nhan them 1.5, con lai lay dien tich nhan don gia.
 */
double giao_dich_dat::tinh_thanh_tien() {
    if (loai_dat == 'A' || loai_dat == 'a') {
        return dien_tich * don_gia * 1.5;
    }
    return dien_tich * don_gia;
}
