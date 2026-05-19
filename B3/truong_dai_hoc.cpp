#include "truong_dai_hoc.h"
#include "sinh_vien_cao_dang.h"
#include "sinh_vien_dai_hoc.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Giai phong toan bo bo nho con tro da cap phat, ngan chan memory leak.
 * Hoat dong: Duyet vong lap qua vector danh_sach_sv, goi lenh delete tren tung con tro, sau do clear() vector.
 */
truong_dai_hoc::~truong_dai_hoc() {
    for (sinh_vien* sv : danh_sach_sv) {
        delete sv;
    }
    danh_sach_sv.clear();
}

/*
 * Nhan vao: So luong sinh vien, loai he (Cao dang / Dai hoc) va chi tiet tung sinh vien tu ban phim.
 * Cho ra: Khoi tao va the vao mang danh_sach_sv cac doi tuong phu hop.
 * Hoat dong: Tao vong lap, hoi nguoi dung chon loai sinh vien, tao doi tuong bang tu khoa "new" tuong ung, goi ham nhap() roi day vao vector.
 */
void truong_dai_hoc::nhap_danh_sach() {
    int so_luong;
    cout << "Nhap so luong sinh vien: ";
    cin >> so_luong;

    for (int i = 0; i < so_luong; ++i) {
        int loai;
        cout << "\nChon he (1 - Cao dang, 2 - Dai hoc): ";
        cin >> loai;

        sinh_vien* sv = nullptr;
        if (loai == 1) {
            sv = new sinh_vien_cao_dang();
        } else if (loai == 2) {
            sv = new sinh_vien_dai_hoc();
        } else {
            cout << "He khong hop le!" << endl;
            i--;
            continue;
        }

        sv->nhap();
        danh_sach_sv.push_back(sv);
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin tat ca sinh vien da nhap duoc the hien tren man hinh.
 * Hoat dong: Duyet qua danh_sach_sv va goi ham xuat() cua tung doi tuong de in ra theo tinh da hinh.
 */
void truong_dai_hoc::xuat_danh_sach() {
    cout << "\n--- DANH SACH SINH VIEN ---" << endl;
    for (sinh_vien* sv : danh_sach_sv) {
        sv->xuat();
    }
}

/*
 * Nhan vao: Tham so dieu_kien kieu bool (true: tim nguoi dat, false: tim nguoi truot).
 * Cho ra: Danh sach cac sinh vien phu hop voi dieu kien truyen vao.
 * Hoat dong: Duyet vector, xet dieu kien thong qua ham xet_tot_nghiep() cua tung sinh vien co khop voi tham so hay khong roi in ra thong tin.
 */
void truong_dai_hoc::xuat_ds_tot_nghiep(bool dieu_kien) {
    if (dieu_kien) cout << "\n--- DANH SACH DU DIEU KIEN TOT NGHIEP ---" << endl;
    else cout << "\n--- DANH SACH KHONG DU DIEU KIEN TOT NGHIEP ---" << endl;

    for (sinh_vien* sv : danh_sach_sv) {
        if (sv->xet_tot_nghiep() == dieu_kien) {
            sv->xuat();
        }
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin sinh vien thuoc he Dai hoc co diem trung binh lon nhat.
 * Hoat dong: Su dung dynamic_cast de loc ra nhung ai la sinh vien Dai hoc, sau do so sanh diem trung binh de tim cuc dai.
 */
void truong_dai_hoc::tim_sv_dh_diem_cao_nhat() {
    sinh_vien* max_sv_dh = nullptr;

    for (sinh_vien* sv : danh_sach_sv) {
        if (dynamic_cast<sinh_vien_dai_hoc*>(sv)) {
            if (max_sv_dh == nullptr || sv->lay_diem_tb() > max_sv_dh->lay_diem_tb()) {
                max_sv_dh = sv;
            }
        }
    }

    cout << "\n--- SINH VIEN DAI HOC CO DIEM TB CAO NHAT ---" << endl;
    if (max_sv_dh) {
        max_sv_dh->xuat();
    } else {
        cout << "Khong co sinh vien he dai hoc!" << endl;
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin sinh vien thuoc he Cao dang co diem trung binh lon nhat.
 * Hoat dong: Tuong tu ham tim_sv_dh_diem_cao_nhat(), dung dynamic_cast loc ra sinh vien he Cao dang roi so sanh tim max.
 */
void truong_dai_hoc::tim_sv_cd_diem_cao_nhat() {
    sinh_vien* max_sv_cd = nullptr;

    for (sinh_vien* sv : danh_sach_sv) {
        if (dynamic_cast<sinh_vien_cao_dang*>(sv)) {
            if (max_sv_cd == nullptr || sv->lay_diem_tb() > max_sv_cd->lay_diem_tb()) {
                max_sv_cd = sv;
            }
        }
    }

    cout << "\n--- SINH VIEN CAO DANG CO DIEM TB CAO NHAT ---" << endl;
    if (max_sv_cd) {
        max_sv_cd->xuat();
    } else {
        cout << "Khong co sinh vien he cao dang!" << endl;
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi so luong sinh vien rot tot nghiep chia theo tung he (Cao dang / Dai hoc).
 * Hoat dong: Duyet vector, kiem tra ai xet_tot_nghiep() == false, tiep tuc phan loai qua dynamic_cast roi tang bien dem tuong ung.
 */
void truong_dai_hoc::thong_ke_khong_tot_nghiep() {
    int count_cd = 0, count_dh = 0;

    for (sinh_vien* sv : danh_sach_sv) {
        if (!sv->xet_tot_nghiep()) {
            if (dynamic_cast<sinh_vien_cao_dang*>(sv)) {
                count_cd++;
            } else if (dynamic_cast<sinh_vien_dai_hoc*>(sv)) {
                count_dh++;
            }
        }
    }

    cout << "\n--- THONG KE SINH VIEN KHONG DU DIEU KIEN TN ---" << endl;
    cout << "He Cao dang: " << count_cd << " sinh vien" << endl;
    cout << "He Dai hoc: " << count_dh << " sinh vien" << endl;
}
