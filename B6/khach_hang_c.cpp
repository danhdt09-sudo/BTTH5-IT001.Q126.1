#include "khach_hang_c.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: So tien phai tra cua khach hang loai C.
 * Hoat dong: Tinh tien = (so luong * don gia) * 50% cong 10% VAT
 */
double khach_hang_c::tinh_tien() {
    double thanh_tien_truoc_thue = (so_luong_hang * don_gia_hang) * 0.5;
    return thanh_tien_truoc_thue * 1.1;
}
