#include "nhan_vien.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Doi tuong nhan_vien duoc khoi tao.
 * Hoat dong: Gan gia tri mac dinh cho thuoc tinh luong bang 0.
 */
nhan_vien::nhan_vien() {
    luong = 0;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Khong co.
 * Hoat dong: Ham huy ao mac dinh de don dep tai nguyen (neu co).
 */
nhan_vien::~nhan_vien() {}

/*
 * Nhan vao: Du lieu ho ten va ngay sinh tu ban phim.
 * Cho ra: Cap nhat cac thuoc tinh co ban cua nhan vien.
 * Hoat dong: Dung getline doc chuoi ho ten va cin de doc cac so nguyen ngay, thang, nam.
 */
void nhan_vien::nhap() {
    cout << "Nhap ho ten: ";
    getline(cin >> ws, ho_ten);
    cout << "Nhap ngay sinh (ngay thang nam): ";
    cin >> ngay_sinh.ngay >> ngay_sinh.thang >> ngay_sinh.nam;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi thong tin co ban ra man hinh.
 * Hoat dong: Dung cout de in ra ho ten, ngay sinh, va luong.
 */
void nhan_vien::xuat() {
    cout << "Ho ten: " << ho_ten
         << " | Ngay sinh: " << ngay_sinh.ngay << "/" << ngay_sinh.thang << "/" << ngay_sinh.nam
         << " | Luong: " << (long long)luong << " VND";
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri luong hien tai.
 * Hoat dong: Tra ve truc tiep gia tri cua thuoc tinh luong.
 */
double nhan_vien::lay_luong() {
    return luong;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Cau truc ngay_thang_nam cua nhan vien.
 * Hoat dong: Tra ve truc tiep thuoc tinh ngay_sinh de phuc vu so sanh.
 */
ngay_thang_nam nhan_vien::lay_ngay_sinh() {
    return ngay_sinh;
}
