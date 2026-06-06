#include "KhachHangA.h"

KhachHangA::KhachHangA() {}

KhachHangA::~KhachHangA() {}

void KhachHangA::Nhap(ifstream& fin) {

    getline(fin, tenKH);

    fin >> soLuong;
    fin >> donGia;

    fin.ignore();
}

double KhachHangA::TinhTien() const {

    return soLuong *
           donGia *
           1.1;
}
