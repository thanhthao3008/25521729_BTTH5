#include "GiaoDich.h"

GiaoDich::GiaoDich() {
    maGD = "";
    ngayGD = "";
    donGia = 0;
    dienTich = 0;
}

GiaoDich::GiaoDich(string ma, string ngay, double gia, double dt) {
    maGD = ma;
    ngayGD = ngay;
    donGia = gia;
    dienTich = dt;
}

GiaoDich::~GiaoDich() {
}

void GiaoDich::Nhap() {
    cout << "Ma GD: ";
    getline(cin, maGD);

    cout << "Ngay GD (dd/mm/yyyy): ";
    getline(cin, ngayGD);

    cout << "Don gia: ";
    cin >> donGia;

    cout << "Dien tich: ";
    cin >> dienTich;

    cin.ignore();
}

void GiaoDich::Xuat() const {
    cout << "Ma GD: " << maGD << endl;
    cout << "Ngay GD: " << ngayGD << endl;
    cout << "Don gia: " << donGia << endl;
    cout << "Dien tich: " << dienTich << endl;
}

string GiaoDich::LayNgay() const {
    return ngayGD;
}
