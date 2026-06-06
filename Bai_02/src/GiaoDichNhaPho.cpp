#include "GiaoDichNhaPho.h"

GiaoDichNhaPho::GiaoDichNhaPho() {
    loaiNha = "";
    diaChi = "";
}

GiaoDichNhaPho::~GiaoDichNhaPho() {
}

void GiaoDichNhaPho::Nhap() {

    GiaoDich::Nhap();

    cout << "Loai nha (cao cap/thuong): ";
    getline(cin, loaiNha);

    cout << "Dia chi: ";
    getline(cin, diaChi);
}

double GiaoDichNhaPho::ThanhTien() const {

    if (loaiNha == "thuong")
        return dienTich * donGia * 0.9;

    return dienTich * donGia;
}

void GiaoDichNhaPho::Xuat() const {

    cout << "\n===== GIAO DICH NHA PHO =====\n";

    GiaoDich::Xuat();

    cout << "Loai nha: " << loaiNha << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Thanh tien: "
         << ThanhTien() << endl;
}
