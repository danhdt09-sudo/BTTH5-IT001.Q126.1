#include "nhan_vien_san_xuat.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat toan bo thong tin cho nhan vien san xuat.
 * Hoat dong: Goi ham nhap() cua lop cha de nhap thong tin chung, sau do nhap them luong can ban va so san pham.
 */
void nhan_vien_san_xuat::nhap() {
    nhan_vien::nhap();
    cout << "Nhap luong can ban: ";
    cin >> luong_can_ban;
    cout << "Nhap so san pham: ";
    cin >> so_san_pham;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi thong tin nhan vien san xuat ra man hinh.
 * Hoat dong: Goi ham xuat() cua lop cha, sau do in them chuoi hien thi loai nhan vien.
 */
void nhan_vien_san_xuat::xuat() {
    nhan_vien::xuat();
    cout << " | Loai: San xuat" << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Cap nhat thuoc tinh luong.
 * Hoat dong: Tinh toan dua tren cong thuc: luong can ban + so san pham * 5000.
 */
void nhan_vien_san_xuat::tinh_luong() {
    luong = luong_can_ban + so_san_pham * 5000;
}
