#include "SinhVienDaiHoc.h"

SinhVienDaiHoc::SinhVienDaiHoc() {
    tenLuanVan = "";
    diemLuanVan = 0;
}

SinhVienDaiHoc::~SinhVienDaiHoc() {}

void SinhVienDaiHoc::Nhap() {

    SinhVien::Nhap();

    cout << "Ten luan van: ";
    getline(cin, tenLuanVan);

    cout << "Diem luan van: ";
    cin >> diemLuanVan;

    cin.ignore();
}

void SinhVienDaiHoc::Xuat() const {

    cout << "\n===== SINH VIEN DAI HOC =====\n";

    SinhVien::Xuat();

    cout << "Ten luan van: "
         << tenLuanVan << endl;

    cout << "Diem luan van: "
         << diemLuanVan << endl;
}

bool SinhVienDaiHoc::XetTotNghiep() const {

    return tongTinChi >= 170 &&
           diemTB >= 5 &&
           diemLuanVan >= 5;
}
