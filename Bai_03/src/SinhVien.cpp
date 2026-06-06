#include "SinhVien.h"

SinhVien::SinhVien() {
    maSV = "";
    hoTen = "";
    diaChi = "";
    tongTinChi = 0;
    diemTB = 0;
}

SinhVien::SinhVien(
    string ma,
    string ten,
    string dc,
    int tc,
    double dtb)
{
    maSV = ma;
    hoTen = ten;
    diaChi = dc;
    tongTinChi = tc;
    diemTB = dtb;
}

SinhVien::~SinhVien() {}

void SinhVien::Nhap() {

    cout << "Ma SV: ";
    getline(cin, maSV);

    cout << "Ho ten: ";
    getline(cin, hoTen);

    cout << "Dia chi: ";
    getline(cin, diaChi);

    cout << "Tong tin chi: ";
    cin >> tongTinChi;

    cout << "Diem TB: ";
    cin >> diemTB;

    cin.ignore();
}

void SinhVien::Xuat() const {

    cout << "Ma SV: " << maSV << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Tong tin chi: "
         << tongTinChi << endl;
    cout << "Diem TB: "
         << diemTB << endl;
}

double SinhVien::LayDiemTB() const {
    return diemTB;
}
