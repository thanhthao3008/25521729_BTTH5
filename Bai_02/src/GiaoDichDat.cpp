#include "GiaoDichDat.h"

GiaoDichDat::GiaoDichDat() {
    loaiDat = 'B';
}

GiaoDichDat::~GiaoDichDat() {
}

void GiaoDichDat::Nhap() {
    GiaoDich::Nhap();

    cout << "Loai dat (A/B/C): ";
    cin >> loaiDat;
    cin.ignore();
}

double GiaoDichDat::ThanhTien() const {

    if (loaiDat == 'A')
        return dienTich * donGia * 1.5;

    return dienTich * donGia;
}

void GiaoDichDat::Xuat() const {

    cout << "\n===== GIAO DICH DAT =====\n";

    GiaoDich::Xuat();

    cout << "Loai dat: " << loaiDat << endl;
    cout << "Thanh tien: "
         << ThanhTien() << endl;
}
