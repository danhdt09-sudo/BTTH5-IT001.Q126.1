#include "khach_hang_b.h"

/*
 * Nhan vao: Tham chieu den file dang doc.
 * Cho ra: Cap nhat thong tin khach hang loai B.
 * Hoat dong: Goi ham doc_file() cua lop cha de doc ten, so luong, don gia. Sau do doc them so nam than thiet.
 */
void khach_hang_b::doc_file(ifstream& in) {
    khach_hang::doc_file(in);
    in >> so_nam_than_thiet;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: So tien phai tra cua khach hang loai B.
 * Hoat dong: Tinh % khuyen mai (gioi han 50%), sau do tinh tien = (so luong * don gia) * (1 - khuyen mai) roi cong 10% VAT[cite: 81, 82].
 */
double khach_hang_b::tinh_tien() {
    double khuyen_mai = so_nam_than_thiet * 0.05;
    if (khuyen_mai > 0.5) {
        khuyen_mai = 0.5; // Ap dung logic gioi han khuyen mai toi da 50%
    }
    double thanh_tien_truoc_thue = (so_luong_hang * don_gia_hang) * (1.0 - khuyen_mai);
    return thanh_tien_truoc_thue * 1.1;
}
