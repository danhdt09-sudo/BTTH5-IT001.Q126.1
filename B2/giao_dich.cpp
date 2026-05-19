#include "giao_dich.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Khong co.
 * Hoat dong: Ham huy ao giup giai phong bo nho cua lop con truoc.
 */
giao_dich::~giao_dich() {}

/*
 * Nhan vao: Thong tin giao dich tu ban phim.
 * Cho ra: Cap nhat cac thuoc tinh cua giao_dich.
 * Hoat dong: Dung cin va getline doc ma gd, ngay thang nam, don gia va dien tich.
 */
void giao_dich::nhap() {
    cout << "Nhap ma giao dich: ";
    cin >> ws;
    getline(cin, ma_giao_dich);
    cout << "Nhap ngay giao dich (ngay thang nam): ";
    cin >> ngay_gd.ngay >> ngay_gd.thang >> ngay_gd.nam;
    cout << "Nhap don gia: ";
    cin >> don_gia;
    cout << "Nhap dien tich: ";
    cin >> dien_tich;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: In thong tin chung len man hinh.
 * Hoat dong: Xuat cac bien ma_giao_dich, ngay_gd, don_gia, dien_tich voi dinh dang phu hop.
 */
void giao_dich::xuat() {
    cout << "Ma GD: " << ma_giao_dich
         << " | Ngay: " << ngay_gd.ngay << "/" << ngay_gd.thang << "/" << ngay_gd.nam
         << " | Don gia: " << (long long)don_gia
         << " | Dien tich: " << dien_tich;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri int the hien thang.
 * Hoat dong: Tra ve ngay_gd.thang de the hien lenh getter.
 */
int giao_dich::lay_thang() {
    return ngay_gd.thang;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri int the hien nam.
 * Hoat dong: Tra ve ngay_gd.nam.
 */
int giao_dich::lay_nam() {
    return ngay_gd.nam;
}
