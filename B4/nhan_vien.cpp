#include "nhan_vien.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Khong co.
 * Hoat dong: Ham huy ao giup don dep tai nguyen (neu co) tu lop cha den cac lop con mot cach an toan.
 */
nhan_vien::~nhan_vien() {}

/*
 * Nhan vao: Thong tin nhan vien tu ban phim (Ma NV, Ho ten, Tuoi, SDT, Email, Luong co ban).
 * Cho ra: Cap nhat cac thuoc tinh cua doi tuong hien tai.
 * Hoat dong: Su dung lenh cin va getline de doc vao cac thuoc tinh chung ma moi nhan vien deu co.
 */
void nhan_vien::nhap() {
    cout << "Nhap ma NV: ";
    cin >> ws;
    getline(cin, ma_nv);
    cout << "Nhap ho ten: ";
    getline(cin, ho_ten);
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    cout << "Nhap SDT: ";
    cin >> ws;
    getline(cin, sdt);
    cout << "Nhap email: ";
    cin >> ws;
    getline(cin, email);
    cout << "Nhap luong co ban: ";
    cin >> luong_co_ban;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: In thong tin chung cua nhan vien ra man hinh.
 * Hoat dong: Su dung cout de in dinh dang cac thuoc tinh ma_nv, ho_ten, tuoi, sdt, email va luong.
 */
void nhan_vien::xuat() {
    cout << "Ma NV: " << ma_nv
         << " | Ho ten: " << ho_ten
         << " | Tuoi: " << tuoi
         << " | SDT: " << sdt
         << " | Email: " << email
         << " | Luong: " << (long long)luong;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri kieu double tuong ung voi muc luong cua nhan vien.
 * Hoat dong: Tra ve truc tiep gia tri cua thuoc tinh luong de phuc vu cho cac ham tinh toan, so sanh ben ngoai.
 */
double nhan_vien::lay_luong() {
    return luong;
}
