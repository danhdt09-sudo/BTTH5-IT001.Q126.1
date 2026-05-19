#include "nhan_vien_van_phong.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat toan bo thong tin cho nhan vien van phong.
 * Hoat dong: Goi ham nhap() cua lop cha de nhap thong tin chung, sau do nhap them so ngay lam viec.
 */
void nhan_vien_van_phong::nhap() {
    nhan_vien::nhap();
    cout << "Nhap so ngay lam viec: ";
    cin >> so_ngay_lam_viec;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi thong tin nhan vien van phong ra man hinh.
 * Hoat dong: Goi ham xuat() cua lop cha, sau do in them chuoi hien thi loai nhan vien.
 */
void nhan_vien_van_phong::xuat() {
    nhan_vien::xuat();
    cout << " | Loai: Van phong" << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Cap nhat thuoc tinh luong.
 * Hoat dong: Tinh toan dua tren cong thuc: so ngay lam viec * 100000.
 */
void nhan_vien_van_phong::tinh_luong() {
    luong = so_ngay_lam_viec * 100000;
}
