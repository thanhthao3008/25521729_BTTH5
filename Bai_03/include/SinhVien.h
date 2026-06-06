#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>
using namespace std;

class SinhVien {
    protected:
        string maSV;
        string hoTen;
        string diaChi;
        int tongTinChi;
        double diemTB;

    public:
        SinhVien();
        SinhVien(string, string, string, int, double);

        virtual ~SinhVien();

        virtual void Nhap();
        virtual void Xuat() const;

        virtual bool XetTotNghiep() const = 0;

        double LayDiemTB() const;
};

#endif
