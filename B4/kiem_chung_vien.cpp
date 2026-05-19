#include "kiem_chung_vien.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat thong tin cua kiem chung vien.
 * Hoat dong: Goi ham nhap() cua lop cha, sau do cho nguoi dung nhap them thuoc tinh so_loi.
 */
void kiem_chung_vien::nhap() {
    nhan_vien::nhap();
    cout << "Nhap so loi phat hien duoc: ";
    cin >> so_loi;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: In thong tin chi tiet cua kiem chung vien.
 * Hoat dong: Goi ham xuat() cua lop cha de hien thi thong tin co ban, sau do in them loai nhan vien la "Kiem chung vien".
 */
void kiem_chung_vien::xuat() {
    nhan_vien::xuat();
    cout << " | Loai: Kiem chung vien" << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Cap nhat gia tri thuoc tinh luong.
 * Hoat dong: Tinh luong theo cong thuc: luong co ban + so loi * 50000[cite: 63].
 */
void kiem_chung_vien::tinh_luong() {
    luong = luong_co_ban + so_loi * 50000;
}
