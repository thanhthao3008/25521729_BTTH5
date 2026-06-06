#ifndef GIAODICH_H
#define GIAODICH_H

#include <iostream>
#include <string>
using namespace std;

class GiaoDich {
    protected:
        string maGD;
        string ngayGD;
        double donGia;
        double dienTich;

    public:
        // Constructor
        GiaoDich();

        GiaoDich(string ma, string ngay, double gia, double dt);

        // Destructor
        virtual ~GiaoDich();

        virtual void Nhap();
        virtual void Xuat() const;

        // Hàm đa hình
        virtual double ThanhTien() const = 0;

        string LayNgay() const;
};

#endif
