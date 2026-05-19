#include "sinh_vien_dai_hoc.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat thong tin bao gom thong tin co ban va thong tin rieng cua he Dai hoc.
 * Hoat dong: Goi ham nhap() cua lop cha de nhap thong tin chung, sau do nhap ten luan van va diem luan van.
 */
void sinh_vien_dai_hoc::nhap() {
    sinh_vien::nhap();
    cout << "Nhap ten luan van: ";
    cin >> ws;
    getline(cin, ten_luan_van);
    cout << "Nhap diem luan van: ";
    cin >> diem_luan_van;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi thong tin sinh vien Dai hoc ra man hinh.
 * Hoat dong: Goi ham xuat() cua cha, roi in ra thong tin rieng gom ten luan van va diem luan van.
 */
void sinh_vien_dai_hoc::xuat() {
    sinh_vien::xuat();
    cout << " | Loai: Dai hoc | Luan van: " << ten_luan_van << " | Diem LV: " << diem_luan_van << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Kieu bool (true neu du dieu kien, false neu khong).
 * Hoat dong: Kiem tra dieu kien logic: tin chi >= 170 VA diem TB >= 5.0 VA diem luan van >= 5.0.
 */
bool sinh_vien_dai_hoc::xet_tot_nghiep() {
    return (tong_tin_chi >= 170 && diem_tb >= 5.0 && diem_luan_van >= 5.0);
}
