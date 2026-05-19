#include "cong_ty_xyz.h"
#include "khach_hang_a.h"
#include "khach_hang_b.h"
#include "khach_hang_c.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Giai phong bo nho cap phat dong.
 * Hoat dong: Duyet ca 3 vector va delete cac con tro de tranh tran bo nho.
 */
cong_ty_xyz::~cong_ty_xyz() {
    for (khach_hang* kh : danh_sach_a) delete kh;
    for (khach_hang* kh : danh_sach_b) delete kh;
    for (khach_hang* kh : danh_sach_c) delete kh;
}

/*
 * Nhan vao: Ten file dau vao (XYZ.INP) va ten file dau ra (XYZ.OUT).
 * Cho ra: Thuc hien viec doc file va luu ket qua tinh toan sang file xuat.
 * Hoat dong: Mo file INP, doc so luong x, y, z. Tuong ung tao doi tuong, goi doc_file() va day vao cac vector. Sau do mo file OUT, ghi x, y, z kem thong tin tien, cuoi cung in Tong so tien.
 */
void cong_ty_xyz::xu_ly_giao_dich(const string& file_in, const string& file_out) {
    ifstream in(file_in);
    if (!in.is_open()) {
        cout << "Khong the mo file " << file_in << "\n";
        return;
    }

    int x, y, z;

    if (in >> x) {
        for (int i = 0; i < x; ++i) {
            khach_hang* kh = new khach_hang_a();
            kh->doc_file(in);
            danh_sach_a.push_back(kh);
        }
    }

    if (in >> y) {
        for (int i = 0; i < y; ++i) {
            khach_hang* kh = new khach_hang_b();
            kh->doc_file(in);
            danh_sach_b.push_back(kh);
        }
    }

    if (in >> z) {
        for (int i = 0; i < z; ++i) {
            khach_hang* kh = new khach_hang_c();
            kh->doc_file(in);
            danh_sach_c.push_back(kh);
        }
    }
    in.close();

    ofstream out(file_out);
    if (!out.is_open()) {
        cout << "Khong the mo file " << file_out << "\n";
        return;
    }

    double tong_tien_cong_ty = 0;

    out << x << "\n";
    for (khach_hang* kh : danh_sach_a) {
        kh->ghi_file(out);
        tong_tien_cong_ty += kh->tinh_tien();
    }

    out << y << "\n";
    for (khach_hang* kh : danh_sach_b) {
        kh->ghi_file(out);
        tong_tien_cong_ty += kh->tinh_tien();
    }

    out << z << "\n";
    for (khach_hang* kh : danh_sach_c) {
        kh->ghi_file(out);
        tong_tien_cong_ty += kh->tinh_tien();
    }

    out << (long long)tong_tien_cong_ty << "\n";
    out.close();

    cout << "kiem tra file " << file_out << "!\n";
}
