#include "lap_trinh_vien.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat thong tin cua lap trinh vien.
 * Hoat dong: Goi ham nhap() cua lop cha, sau do cho nguoi dung nhap them thuoc tinh so_gio_overtime.
 */
void lap_trinh_vien::nhap() {
    nhan_vien::nhap();
    cout << "Nhap so gio overtime: ";
    cin >> so_gio_overtime;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: In thong tin chi tiet cua lap trinh vien.
 * Hoat dong: Goi ham xuat() cua lop cha de hien thi thong tin co ban, sau do in them loai nhan vien la "Lap trinh vien".
 */
void lap_trinh_vien::xuat() {
    nhan_vien::xuat();
    cout << " | Loai: Lap trinh vien" << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Cap nhat gia tri thuoc tinh luong.
 * Hoat dong: Tinh luong theo cong thuc: luong co ban + so gio overtime * 200000[cite: 63].
 */
void lap_trinh_vien::tinh_luong() {
    luong = luong_co_ban + so_gio_overtime * 200000;
}
