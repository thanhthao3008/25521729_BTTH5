#include "NhanVien.h"

NhanVien::NhanVien() {
    maNV = "";
    hoTen = "";
    tuoi = 0;
    sdt = "";
    email = "";
    luongCoBan = 0;
}

NhanVien::NhanVien(
    string ma,
    string ten,
    int t,
    string phone,
    string mail,
    double luong
) {
    maNV = ma;
    hoTen = ten;
    tuoi = t;
    sdt = phone;
    email = mail;
    luongCoBan = luong;
}

NhanVien::~NhanVien() {}

void NhanVien::Nhap() {

    cout << "Ma NV: ";
    getline(cin, maNV);

    cout << "Ho ten: ";
    getline(cin, hoTen);

    cout << "Tuoi: ";
    cin >> tuoi;
    cin.ignore();

    cout << "SDT: ";
    getline(cin, sdt);

    cout << "Email: ";
    getline(cin, email);

    cout << "Luong co ban: ";
    cin >> luongCoBan;
    cin.ignore();
}

void NhanVien::Xuat() const {

    cout << "Ma NV: " << maNV << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Tuoi: " << tuoi << endl;
    cout << "SDT: " << sdt << endl;
    cout << "Email: " << email << endl;
    cout << "Luong co ban: "
         << luongCoBan << endl;
}

double NhanVien::LayLuong() const {
    return TinhLuong();
}
