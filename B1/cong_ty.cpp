#include "cong_ty.h"
#include "nhan_vien_san_xuat.h"
#include "nhan_vien_van_phong.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Giai phong toan bo bo nho cua cac doi tuong trong danh sach.
 * Hoat dong: Duyet danh_sach_nv, delete tung con tro va dung clear() de xoa sach vector.
 */
cong_ty::~cong_ty() {
    for (nhan_vien* nv : danh_sach_nv) {
        delete nv;
    }
    danh_sach_nv.clear();
}

/*
 * Nhan vao: 2 cau truc ngay_thang_nam can so sanh.
 * Cho ra: Gia tri kieu bool.
 * Hoat dong: So sanh nam, neu bang thi so sanh thang, neu bang thi so sanh ngay de xem ai sinh ra truoc (tuoi cao hon).
 */
bool cong_ty::la_nguoi_lon_tuoi_hon(ngay_thang_nam nt1, ngay_thang_nam nt2) {
    if (nt1.nam != nt2.nam) return nt1.nam < nt2.nam;
    if (nt1.thang != nt2.thang) return nt1.thang < nt2.thang;
    return nt1.ngay < nt2.ngay;
}

/*
 * Nhan vao: So luong va thong tin tung nhan vien tu ban phim.
 * Cho ra: Mang danh_sach_nv chua cac con tro tro den doi tuong.
 * Hoat dong: Hoi so luong, dung vong lap yeu cau chon loai, cap phat dong qua new roi goi nhap() de the vao vector.
 */
void cong_ty::nhap_danh_sach() {
    int so_luong;
    cout << "Nhap so luong nhan vien: ";
    cin >> so_luong;

    for (int i = 0; i < so_luong; ++i) {
        int loai;
        cout << "\nChon loai nhan vien (1 - San xuat, 2 - Van phong): ";
        cin >> loai;

        nhan_vien* nv = nullptr;
        if (loai == 1) {
            nv = new nhan_vien_san_xuat();
        } else if (loai == 2) {
            nv = new nhan_vien_van_phong();
        } else {
            cout << "Loai khong hop le, vui long nhap lai!" << endl;
            i--;
            continue;
        }

        nv->nhap();
        danh_sach_nv.push_back(nv);
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Toan bo danh sach cap nhat luong.
 * Hoat dong: Duyet vector, thuc thi ham tinh_luong() cho moi doi tuong thong qua da hinh.
 */
void cong_ty::tinh_luong() {
    for (nhan_vien* nv : danh_sach_nv) {
        nv->tinh_luong();
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Hien thi tat ca thong tin tren man hinh.
 * Hoat dong: Duyet vector, goi phuong thuc xuat() cho tung nhan vien.
 */
void cong_ty::xuat_danh_sach() {
    cout << "\n--- DANH SACH NHAN VIEN ---" << endl;
    for (nhan_vien* nv : danh_sach_nv) {
        nv->xuat();
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Tong so tien luong cua ca cong ty.
 * Hoat dong: Dung bien tich luy tong_luong, cong don gia tri lay_luong() cua moi nguoi trong danh sach.
 */
double cong_ty::tinh_tong_luong() {
    double tong_luong = 0;
    for (nhan_vien* nv : danh_sach_nv) {
        tong_luong += nv->lay_luong();
    }
    return tong_luong;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin nhan vien san xuat luong thap nhat.
 * Hoat dong: Dung dynamic_cast loc ra nhan vien san xuat, luu tam con tro roi tim cuc tieu, sau do goi xuat().
 */
void cong_ty::tim_nv_san_xuat_luong_thap_nhat() {
    nhan_vien* nv_min = nullptr;

    for (nhan_vien* nv : danh_sach_nv) {
        if (dynamic_cast<nhan_vien_san_xuat*>(nv)) {
            if (nv_min == nullptr || nv->lay_luong() < nv_min->lay_luong()) {
                nv_min = nv;
            }
        }
    }

    cout << "\n--- NHAN VIEN SAN XUAT CO LUONG THAP NHAT ---" << endl;
    if (nv_min) {
        nv_min->xuat();
    } else {
        cout << "Khong co nhan vien san xuat nao!" << endl;
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin nhan vien van phong tuoi cao nhat.
 * Hoat dong: Dung dynamic_cast loc ra nhan vien van phong, dung ham la_nguoi_lon_tuoi_hon de tim ra nguoi co ngay sinh som nhat, sau do in ra.
 */
void cong_ty::tim_nv_van_phong_tuoi_cao_nhat() {
    nhan_vien* nv_max_tuoi = nullptr;

    for (nhan_vien* nv : danh_sach_nv) {
        if (dynamic_cast<nhan_vien_van_phong*>(nv)) {
            if (nv_max_tuoi == nullptr || la_nguoi_lon_tuoi_hon(nv->lay_ngay_sinh(), nv_max_tuoi->lay_ngay_sinh())) {
                nv_max_tuoi = nv;
            }
        }
    }

    cout << "\n--- NHAN VIEN VAN PHONG CO TUOI CAO NHAT ---" << endl;
    if (nv_max_tuoi) {
        nv_max_tuoi->xuat();
    } else {
        cout << "Khong co nhan vien van phong nao!" << endl;
    }
}
