#include "GiaoDichCanHo.h"

GiaoDichCanHo::GiaoDichCanHo() {
    maCan = "";
    viTriTang = 1;
}

GiaoDichCanHo::~GiaoDichCanHo() {
}

void GiaoDichCanHo::Nhap() {

    GiaoDich::Nhap();

    cout << "Ma can: ";
    getline(cin, maCan);

    cout << "Vi tri tang: ";
    cin >> viTriTang;
    cin.ignore();
}

double GiaoDichCanHo::ThanhTien() const {

    if (viTriTang == 1)
        return dienTich * donGia * 2;

    if (viTriTang >= 15)
        return dienTich * donGia * 1.2;

    return dienTich * donGia;
}

void GiaoDichCanHo::Xuat() const {

    cout << "\n===== GIAO DICH CAN HO =====\n";

    GiaoDich::Xuat();

    cout << "Ma can: " << maCan << endl;
    cout << "Vi tri tang: "
         << viTriTang << endl;

    cout << "Thanh tien: "
         << ThanhTien() << endl;
}
