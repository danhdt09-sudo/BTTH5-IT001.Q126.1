#include "truong_dai_hoc.h"

int main() {
    truong_dai_hoc truong;

    // a. Nhap danh sach
    truong.nhap_danh_sach();

    // b. Xuat danh sach
    truong.xuat_danh_sach();

    // c. Danh sach du dieu kien tot nghiep (true)
    truong.xuat_ds_tot_nghiep(true);

    // d. Danh sach khong du dieu kien tot nghiep (false)
    truong.xuat_ds_tot_nghiep(false);

    // e. Sinh vien Dai hoc diem TB cao nhat
    truong.tim_sv_dh_diem_cao_nhat();

    // f. Sinh vien Cao dang diem TB cao nhat
    truong.tim_sv_cd_diem_cao_nhat();

    // g. Thong ke sinh vien khong du dieu kien
    truong.thong_ke_khong_tot_nghiep();

    return 0;
}
