#include "sinh_vien.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Khong co (Giai phong bo nho).
 * Hoat dong: Ham huy ao mac dinh cho phep huy dung doi tuong o lop con khi dung qua con tro lop cha.
 */
sinh_vien::~sinh_vien() {}

/*
 * Nhan vao: Du lieu tu ban phim (Ma SV, Ho ten, Dia chi, Tong tin chi, Diem TB).
 * Cho ra: Cap nhat gia tri cho cac thuoc tinh cua doi tuong hien tai.
 * Hoat dong: Dung cin va getline de doc lan luot du lieu co ban ma sinh vien nao cung co.
 */
void sinh_vien::nhap() {
    cout << "Nhap ma SV: ";
    cin >> ws;
    getline(cin, ma_sv);
    cout << "Nhap ho ten: ";
    getline(cin, ho_ten);
    cout << "Nhap dia chi: ";
    getline(cin, dia_chi);
    cout << "Nhap tong tin chi: ";
    cin >> tong_tin_chi;
    cout << "Nhap diem trung binh: ";
    cin >> diem_tb;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi cac thong tin co ban cua sinh vien ra man hinh.
 * Hoat dong: Dung cout de in ra cac thuoc tinh ma_sv, ho_ten, dia_chi, tong_tin_chi, diem_tb.
 */
void sinh_vien::xuat() {
    cout << "MSSV: " << ma_sv
         << " | Ho ten: " << ho_ten
         << " | Dia chi: " << dia_chi
         << " | Tin chi: " << tong_tin_chi
         << " | Diem TB: " << diem_tb;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri kieu double tuong ung voi diem trung binh.
 * Hoat dong: Tra ve truc tiep thuoc tinh diem_tb de cac lop khac co the truy cap an toan.
 */
double sinh_vien::lay_diem_tb() {
    return diem_tb;
}
