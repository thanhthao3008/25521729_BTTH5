#ifndef CNHANVIEN_H
#define CNHANVIEN_H

#include <iostream>
#include <string>

using namespace std;

class CNhanVien
{
protected:
    string hoTen;
    string ngaySinh;

public:
    CNhanVien();

    virtual void Nhap();
    virtual void Xuat() const;

    virtual double TinhLuong() const = 0;

    string getNgaySinh() const;
};

#endif // CNHANVIEN_H
