#include "giao_dich_nha_pho.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat thong tin giao dich nha pho.
 * Hoat dong: Goi ham nhap() cha, yeu cau chon loai nha va nhap dia chi bang getline.
 */
void giao_dich_nha_pho::nhap() {
    giao_dich::nhap();
    cout << "Chon loai nha (1 - Cao cap, 2 - Thuong): ";
    cin >> loai_nha;
    cout << "Nhap dia chi: ";
    cin >> ws;
    getline(cin, dia_chi);
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin in tren man hinh.
 * Hoat dong: Goi xuat() cha, the hien chuoi loai nha tuong ung, dia chi, va thanh tien.
 */
void giao_dich_nha_pho::xuat() {
    giao_dich::xuat();
    cout << " | Loai nha: " << (loai_nha == 1 ? "Cao cap" : "Thuong")
         << " | Dia chi: " << dia_chi
         << " | Thanh tien: " << (long long)tinh_thanh_tien() << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Gia tri tien.
 * Hoat dong: Loai cao cap thi don_gia * dien_tich, con lai nhan them 90% (0.9).
 */
double giao_dich_nha_pho::tinh_thanh_tien() {
    if (loai_nha == 1) {
        return dien_tich * don_gia;
    }
    return dien_tich * don_gia * 0.9;
}
