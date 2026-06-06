#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien() {
    soGioOT = 0;
}

LapTrinhVien::~LapTrinhVien() {}

void LapTrinhVien::Nhap() {

    NhanVien::Nhap();

    cout << "So gio overtime: ";
    cin >> soGioOT;

    cin.ignore();
}

double LapTrinhVien::TinhLuong() const {

    return luongCoBan +
           soGioOT * 200000;
}

void LapTrinhVien::Xuat() const {

    cout << "\n===== LAP TRINH VIEN =====\n";

    NhanVien::Xuat();

    cout << "So gio OT: "
         << soGioOT << endl;

    cout << "Luong: "
         << TinhLuong() << endl;
}
