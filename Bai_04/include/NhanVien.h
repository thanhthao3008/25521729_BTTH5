#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien {
    protected:
        string maNV;
        string hoTen;
        int tuoi;
        string sdt;
        string email;
        double luongCoBan;

    public:
        // Constructor
        NhanVien();

        NhanVien(
            string ma,
            string ten,
            int tuoi,
            string sdt,
            string email,
            double luongCB
        );

        // Destructor
        virtual ~NhanVien();

        virtual void Nhap();
        virtual void Xuat() const;

        // Hàm đa hình
        virtual double TinhLuong() const = 0;

        double LayLuong() const;
};

#endif
