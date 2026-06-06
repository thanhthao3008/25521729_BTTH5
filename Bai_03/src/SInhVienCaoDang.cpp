#include "SinhVienCaoDang.h"

SinhVienCaoDang::SinhVienCaoDang() {
    diemTotNghiep = 0;
}

SinhVienCaoDang::~SinhVienCaoDang() {}

void SinhVienCaoDang::Nhap() {

    SinhVien::Nhap();

    cout << "Diem tot nghiep: ";
    cin >> diemTotNghiep;

    cin.ignore();
}

void SinhVienCaoDang::Xuat() const {

    cout << "\n===== SINH VIEN CAO DANG =====\n";

    SinhVien::Xuat();

    cout << "Diem tot nghiep: "
         << diemTotNghiep << endl;
}

bool SinhVienCaoDang::XetTotNghiep() const {

    return tongTinChi >= 120 &&
           diemTB >= 5 &&
           diemTotNghiep >= 5;
}
