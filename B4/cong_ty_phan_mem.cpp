#include "cong_ty_phan_mem.h"
#include "lap_trinh_vien.h"
#include "kiem_chung_vien.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Giai phong bo nho.
 * Hoat dong: Duyet qua mang danh_sach_nv va xoa cac con tro cap phat dong de ngan chan memory leak.
 */
cong_ty_phan_mem::~cong_ty_phan_mem() {
    for (nhan_vien* nv : danh_sach_nv) {
        delete nv;
    }
    danh_sach_nv.clear();
}

/*
 * Nhan vao: So luong va thong tin tung nhan vien tu ban phim.
 * Cho ra: Mang danh_sach_nv duoc dien day du lieu[cite: 67].
 * Hoat dong: Hoi so luong nhan vien, lap de tao cac doi tuong lap_trinh_vien hoac kiem_chung_vien bang toan tu new, goi nhap() va day vao vector.
 */
void cong_ty_phan_mem::nhap_danh_sach() {
    int so_luong;
    cout << "Nhap so luong nhan vien: ";
    cin >> so_luong;

    for (int i = 0; i < so_luong; ++i) {
        int loai;
        cout << "\nChon loai nhan vien (1 - Lap trinh vien, 2 - Kiem chung vien): ";
        cin >> loai;

        nhan_vien* nv = nullptr;
        if (loai == 1) {
            nv = new lap_trinh_vien();
        } else if (loai == 2) {
            nv = new kiem_chung_vien();
        } else {
            cout << "Loai khong hop le!" << endl;
            i--;
            continue;
        }

        nv->nhap();
        danh_sach_nv.push_back(nv);
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Toan bo nhan vien duoc tinh luong.
 * Hoat dong: Duyet qua toan bo danh sach va goi phuong thuc tinh_luong() qua tinh da hinh de ap dung dung cong thuc cho tung loai.
 */
void cong_ty_phan_mem::tinh_luong_danh_sach() {
    for (nhan_vien* nv : danh_sach_nv) {
        nv->tinh_luong();
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: In toan bo thong tin nhan vien ra man hinh[cite: 68].
 * Hoat dong: Duyet vong lap qua tung doi tuong nhan vien va goi ham xuat().
 */
void cong_ty_phan_mem::xuat_danh_sach() {
    cout << "\n--- DANH SACH NHAN VIEN ---" << endl;
    for (nhan_vien* nv : danh_sach_nv) {
        nv->xuat();
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Danh sach cac nhan vien co muc luong duoi muc trung binh cong ty[cite: 69].
 * Hoat dong: Tinh tong luong de suy ra luong trung binh. Sau do duyet danh sach, so sanh luong tung nguoi voi trung binh va in ra man hinh.
 */
void cong_ty_phan_mem::liet_ke_nv_luong_thap_hon_tb() {
    if (danh_sach_nv.empty()) return;

    double tong_luong = 0;
    for (nhan_vien* nv : danh_sach_nv) {
        tong_luong += nv->lay_luong();
    }
    double luong_tb = tong_luong / danh_sach_nv.size();

    cout << "\n--- NHAN VIEN CO LUONG THAP HON TRUNG BINH (" << (long long)luong_tb << ") ---" << endl;
    for (nhan_vien* nv : danh_sach_nv) {
        if (nv->lay_luong() < luong_tb) {
            nv->xuat();
        }
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin cua nhan vien (bat ky loai nao) co luong cao nhat[cite: 70].
 * Hoat dong: Dung thuat toan tim max bang cach duyet toan bo danh sach va ghi nho con tro co muc luong lon nhat, cuoi cung goi ham xuat().
 */
void cong_ty_phan_mem::tim_nv_luong_cao_nhat() {
    nhan_vien* max_nv = nullptr;
    for (nhan_vien* nv : danh_sach_nv) {
        if (max_nv == nullptr || nv->lay_luong() > max_nv->lay_luong()) {
            max_nv = nv;
        }
    }
    cout << "\n--- NHAN VIEN CO LUONG CAO NHAT ---" << endl;
    if (max_nv) max_nv->xuat();
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin cua nhan vien (bat ky loai nao) co luong thap nhat[cite: 71].
 * Hoat dong: Dung thuat toan tim min, duyet danh sach, ghi nho con tro co luong nho nhat va xuat ra.
 */
void cong_ty_phan_mem::tim_nv_luong_thap_nhat() {
    nhan_vien* min_nv = nullptr;
    for (nhan_vien* nv : danh_sach_nv) {
        if (min_nv == nullptr || nv->lay_luong() < min_nv->lay_luong()) {
            min_nv = nv;
        }
    }
    cout << "\n--- NHAN VIEN CO LUONG THAP NHAT ---" << endl;
    if (min_nv) min_nv->xuat();
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin cua Lap trinh vien co luong cao nhat[cite: 72].
 * Hoat dong: Ket hop xac dinh loai bang dynamic_cast va thuat toan tim max de loc rieng tap hop lap_trinh_vien, tu do tim nguoi co luong cao nhat.
 */
void cong_ty_phan_mem::tim_ltv_luong_cao_nhat() {
    nhan_vien* max_ltv = nullptr;
    for (nhan_vien* nv : danh_sach_nv) {
        if (dynamic_cast<lap_trinh_vien*>(nv)) {
            if (max_ltv == nullptr || nv->lay_luong() > max_ltv->lay_luong()) {
                max_ltv = nv;
            }
        }
    }
    cout << "\n--- LAP TRINH VIEN CO LUONG CAO NHAT ---" << endl;
    if (max_ltv) max_ltv->xuat();
    else cout << "Khong co lap trinh vien!" << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin cua Kiem chung vien co luong thap nhat[cite: 73].
 * Hoat dong: Ket hop xac dinh loai bang dynamic_cast de loc rieng doi tuong kiem_chung_vien, so sanh luong tim min va in ket qua.
 */
void cong_ty_phan_mem::tim_kcv_luong_thap_nhat() {
    nhan_vien* min_kcv = nullptr;
    for (nhan_vien* nv : danh_sach_nv) {
        if (dynamic_cast<kiem_chung_vien*>(nv)) {
            if (min_kcv == nullptr || nv->lay_luong() < min_kcv->lay_luong()) {
                min_kcv = nv;
            }
        }
    }
    cout << "\n--- KIEM CHUNG VIEN CO LUONG THAP NHAT ---" << endl;
    if (min_kcv) min_kcv->xuat();
    else cout << "Khong co kiem chung vien!" << endl;
}
