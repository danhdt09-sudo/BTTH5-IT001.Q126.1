#include "sinh_vien_cao_dang.h"

/*
 * Nhan vao: Du lieu tu ban phim.
 * Cho ra: Cap nhat thong tin bao gom thong tin co ban va thong tin rieng cua he Cao dang.
 * Hoat dong: Goi ham nhap() cua lop cha de nhap thong tin co ban, sau do nhap them diem thi tot nghiep.
 */
void sinh_vien_cao_dang::nhap() {
    sinh_vien::nhap();
    cout << "Nhap diem thi tot nghiep: ";
    cin >> diem_thi_tn;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi thong tin sinh vien Cao dang ra man hinh.
 * Hoat dong: Goi ham xuat() cua lop cha, roi tiep tu dung cout in ra loai he va diem thi tot nghiep.
 */
void sinh_vien_cao_dang::xuat() {
    sinh_vien::xuat();
    cout << " | Loai: Cao dang | Diem thi TN: " << diem_thi_tn << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Kieu bool (true neu du dieu kien, false neu khong du dieu kien).
 * Hoat dong: Kiem tra dieu kien logic: tin chi >= 120 VA diem TB >= 5.0 VA diem thi TN >= 5.0.
 */
bool sinh_vien_cao_dang::xet_tot_nghiep() {
    return (tong_tin_chi >= 120 && diem_tb >= 5.0 && diem_thi_tn >= 5.0);
}
