#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class KhachHang {
    protected:
        string tenKH;
        int soLuong;
        double donGia;

    public:
        KhachHang();

        KhachHang(
            string ten,
            int sl,
            double dg
        );

        virtual ~KhachHang();

        virtual void Nhap(ifstream&) = 0;

        virtual void Xuat(ofstream&) const;

        virtual double TinhTien() const = 0;

        string LayTen() const;
};

#endif
