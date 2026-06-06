#include "KhachHangC.h"

KhachHangC::KhachHangC() {}

KhachHangC::~KhachHangC() {}

void KhachHangC::Nhap(ifstream& fin) {

    getline(fin, tenKH);

    fin >> soLuong;
    fin >> donGia;

    fin.ignore();
}

double KhachHangC::TinhTien() const {

    return soLuong *
           donGia *
           0.5 *
           1.1;
}
