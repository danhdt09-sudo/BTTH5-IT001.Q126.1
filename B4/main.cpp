#include "cong_ty_phan_mem.h"

int main() {
    cong_ty_phan_mem cong_ty;

    // a. Nhap danh sach
    cong_ty.nhap_danh_sach();

    // Tinh toan luong truoc khi thuc hien cac chuc nang in xuat
    cong_ty.tinh_luong_danh_sach();

    // b. Xuat danh sach
    cong_ty.xuat_danh_sach();

    // c. Liet ke luong thap hon trung binh
    cong_ty.liet_ke_nv_luong_thap_hon_tb();

    // d. Nhan vien co luong cao nhat
    cong_ty.tim_nv_luong_cao_nhat();

    // e. Nhan vien co luong thap nhat
    cong_ty.tim_nv_luong_thap_nhat();

    // f. Lap trinh vien co luong cao nhat
    cong_ty.tim_ltv_luong_cao_nhat();

    // g. Kiem chung vien co luong thap nhat
    cong_ty.tim_kcv_luong_thap_nhat();

    return 0;
}
