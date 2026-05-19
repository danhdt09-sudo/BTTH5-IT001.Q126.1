#include "cong_ty_vakaland.h"
#include "giao_dich_dat.h"
#include "giao_dich_nha_pho.h"
#include "giao_dich_can_ho.h"

/*
 * Nhan vao: Khong co.
 * Cho ra: Xoa bo nho da cap phat cho mang vector.
 * Hoat dong: Lap qua danh sach, thuc thi lenh delete con tro gd va clear() vector.
 */
cong_ty_vakaland::~cong_ty_vakaland() {
    for (giao_dich* gd : danh_sach_gd) {
        delete gd;
    }
    danh_sach_gd.clear();
}

/*
 * Nhan vao: Nguoi dung nhap thong tin nhieu giao dich tu ban phim.
 * Cho ra: Them cac object giao_dich vao vector quan ly.
 * Hoat dong: Hoi so luong, yeu cau nguoi dung chon 1-2-3, sinh doi tuong bang new va goi nhap(), push_back() vao vector.
 */
void cong_ty_vakaland::nhap_danh_sach() {
    int so_luong;
    cout << "Nhap so luong giao dich: ";
    cin >> so_luong;

    for (int i = 0; i < so_luong; ++i) {
        int loai;
        cout << "\nChon loai giao dich (1 - Dat, 2 - Nha pho, 3 - Can ho): ";
        cin >> loai;

        giao_dich* gd = nullptr;
        if (loai == 1) {
            gd = new giao_dich_dat();
        } else if (loai == 2) {
            gd = new giao_dich_nha_pho();
        } else if (loai == 3) {
            gd = new giao_dich_can_ho();
        } else {
            cout << "Khong hop le!" << endl;
            i--;
            continue;
        }

        gd->nhap();
        danh_sach_gd.push_back(gd);
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Man hinh in ra tung giao dich.
 * Hoat dong: Dung the for:each de goi xuat() cua cac thanh vien trong mang.
 */
void cong_ty_vakaland::xuat_danh_sach() {
    cout << "\n--- DANH SACH GIAO DICH ---" << endl;
    for (giao_dich* gd : danh_sach_gd) {
        gd->xuat();
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin in ra console so luong cua 3 loai giao dich.
 * Hoat dong: Dung toan tu dynamic_cast de kiem tra loai thuc su cua con tro, neu thuoc lop nao thi tang dem tuong ung, cuoi cung hien thi.
 */
void cong_ty_vakaland::thong_ke_so_luong() {
    int sl_dat = 0, sl_nha = 0, sl_can_ho = 0;

    for (giao_dich* gd : danh_sach_gd) {
        if (dynamic_cast<giao_dich_dat*>(gd)) sl_dat++;
        else if (dynamic_cast<giao_dich_nha_pho*>(gd)) sl_nha++;
        else if (dynamic_cast<giao_dich_can_ho*>(gd)) sl_can_ho++;
    }

    cout << "\n--- THONG KE SO LUONG ---" << endl;
    cout << "- Giao dich dat: " << sl_dat << endl;
    cout << "- Giao dich nha pho: " << sl_nha << endl;
    cout << "- Giao dich can ho: " << sl_can_ho << endl;
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Ket qua tinh toan trung binh thanh tien can ho in ra man hinh.
 * Hoat dong: Dung dynamic_cast loc cac giao dich can ho, cong tong tien va tang bien dem. Sau cung chia lay trung binh.
 */
void cong_ty_vakaland::tinh_trung_binh_can_ho() {
    double tong_tien = 0;
    int so_luong = 0;

    for (giao_dich* gd : danh_sach_gd) {
        if (dynamic_cast<giao_dich_can_ho*>(gd)) {
            tong_tien += gd->tinh_thanh_tien();
            so_luong++;
        }
    }

    cout << "\n--- TRUNG BINH THANH TIEN CAN HO ---" << endl;
    if (so_luong > 0) {
        cout << (long long)(tong_tien / so_luong) << " VND" << endl;
    } else {
        cout << "Khong co giao dich can ho!" << endl;
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Thong tin in tren man hinh ve giao dich nha pho tri gia cao nhat.
 * Hoat dong: Tim kiem cuc dai (max) trong pham vi cac con tro epe duoc thanh giao_dich_nha_pho thong qua viec so sanh ham tinh_thanh_tien().
 */
void cong_ty_vakaland::tim_giao_dich_nha_pho_cao_nhat() {
    giao_dich* max_nha_pho = nullptr;

    for (giao_dich* gd : danh_sach_gd) {
        if (dynamic_cast<giao_dich_nha_pho*>(gd)) {
            if (max_nha_pho == nullptr || gd->tinh_thanh_tien() > max_nha_pho->tinh_thanh_tien()) {
                max_nha_pho = gd;
            }
        }
    }

    cout << "\n--- GIAO DICH NHA PHO CO TRI GIA CAO NHAT ---" << endl;
    if (max_nha_pho) {
        max_nha_pho->xuat();
    } else {
        cout << "Khong co giao dich nha pho!" << endl;
    }
}

/*
 * Nhan vao: Khong co.
 * Cho ra: Nhung giao dich trung khop thoi gian tren man hinh.
 * Hoat dong: Duyet vong lap qua toan bo danh sach va dung lenh if so sanh voi gia tri cua getter lay_thang() va lay_nam().
 */
void cong_ty_vakaland::xuat_gd_thang_12_nam_2024() {
    cout << "\n--- DANH SACH GIAO DICH THANG 12/2024 ---" << endl;
    bool co_giao_dich = false;

    for (giao_dich* gd : danh_sach_gd) {
        if (gd->lay_thang() == 12 && gd->lay_nam() == 2024) {
            gd->xuat();
            co_giao_dich = true;
        }
    }

    if (!co_giao_dich) {
        cout << "Khong co giao dich nao trong thoi gian nay!" << endl;
    }
}
