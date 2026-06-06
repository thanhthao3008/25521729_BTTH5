#include "KiemChungVien.h"

KiemChungVien::KiemChungVien() {
    soLoi = 0;
}

KiemChungVien::~KiemChungVien() {}

void KiemChungVien::Nhap() {

    NhanVien::Nhap();

    cout << "So loi phat hien: ";
    cin >> soLoi;

    cin.ignore();
}

double KiemChungVien::TinhLuong() const {

    return luongCoBan +
           soLoi * 50000;
}

void KiemChungVien::Xuat() const {

    cout << "\n===== KIEM CHUNG VIEN =====\n";

    NhanVien::Xuat();

    cout << "So loi: "
         << soLoi << endl;

    cout << "Luong: "
         << TinhLuong() << endl;
}
