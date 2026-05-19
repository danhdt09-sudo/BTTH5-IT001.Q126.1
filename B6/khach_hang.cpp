#include "khach_hang.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Khong co.
 * Hoat dong: Ham huy ao giup huy dung doi tuong tu lop cha den lop con.
 */
khach_hang::~khach_hang() {}

/*
 * Nhan vao: Tham chieu den doi tuong ifstream dang mo file XYZ.INP.
 * Cho ra: Cap nhat cac thuoc tinh co ban cua khach hang.
 * Hoat dong: Loai bo khoang trang thua va doc ten tren 1 dong, sau do doc so luong va don gia.
 */
void khach_hang::doc_file(ifstream& in) {
    getline(in >> ws, ten_khach_hang);
    in >> so_luong_hang >> don_gia_hang;
}

/*
 * Nhan vao: Tham chieu den doi tuong ofstream dang mo file XYZ.OUT.
 * Cho ra: Ghi ten khach hang va so tien phai tra vao file.
 * Hoat dong: Su dung toan tu << de ghi chuoi ten, xuong dong, va in ra ket qua cua ham tinh_tien().
 */
void khach_hang::ghi_file(ofstream& out) {
    out << ten_khach_hang << "\n";
    // Ep kieu long long de hien thi so tien tron tria khong bi dang khoa hoc
    out << (long long)tinh_tien() << "\n";
}
