#pragma once
#include <vector>
#include "sinh_vien.h"

class truong_dai_hoc {
private:
    vector<sinh_vien*> danh_sach_sv;

public:
    ~truong_dai_hoc();
    void nhap_danh_sach();
    void xuat_danh_sach();
    void xuat_ds_tot_nghiep(bool dieu_kien);
    void tim_sv_dh_diem_cao_nhat();
    void tim_sv_cd_diem_cao_nhat();
    void thong_ke_khong_tot_nghiep();
};
