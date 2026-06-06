#include "NVSX.h"


NVSX::NVSX() : CNhanVien(), luongCoBan(0), soSanPham(0) {}
void NVSX::Nhap()
{
    CNhanVien::Nhap();

    cout << "Luong co ban: ";
    cin >> luongCoBan;

    cout << "So san pham: ";
    cin >> soSanPham;
}

void NVSX::Xuat() const
{
    CNhanVien::Xuat();
    cout << "Nhan vien san xuat\n";
    cout << "Luong co ban: " << luongCoBan << endl;
    cout << "So san pham: " << soSanPham << endl;
    cout << "Luong: " << TinhLuong() << endl;
}

double NVSX::TinhLuong() const
{
    return luongCoBan + soSanPham * 5000;
}
