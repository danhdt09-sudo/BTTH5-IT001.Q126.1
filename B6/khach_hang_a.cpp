#include "khach_hang_a.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: So tien phai tra cua khach hang loai A.
 * Hoat dong: Tinh tien bang so_luong * don_gia cong them 10% VAT (tuc la nhan 1.1)
 */
double khach_hang_a::tinh_tien() {
    return (so_luong_hang * don_gia_hang) * 1.1;
}
