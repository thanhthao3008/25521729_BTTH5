#include "KhachHangB.h"
#include <algorithm>

KhachHangB::KhachHangB() {
    soNamThanThiet = 0;
}

KhachHangB::~KhachHangB() {}

void KhachHangB::Nhap(ifstream& fin) {

    getline(fin, tenKH);

    fin >> soLuong;
    fin >> donGia;
    fin >> soNamThanThiet;

    fin.ignore();
}

double KhachHangB::TinhTien() const {

    double khuyenMai =
        max(
            soNamThanThiet * 5.0,
            50.0
        );

    return soLuong *
           donGia *
           (100 - khuyenMai) / 100.0 *
           1.1;
}
