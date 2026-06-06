#include "KhachHang.h"
#include <fstream>

KhachHang::KhachHang() {
    tenKH = "";
    soLuong = 0;
    donGia = 0;
}

KhachHang::KhachHang(
    string ten,
    int sl,
    double dg)
{
    tenKH = ten;
    soLuong = sl;
    donGia = dg;
}

KhachHang::~KhachHang() {
}

void KhachHang::Xuat(ofstream& fout) const {

    fout << tenKH << endl;
    fout << TinhTien() << endl;
}

string KhachHang::LayTen() const {
    return tenKH;
}
