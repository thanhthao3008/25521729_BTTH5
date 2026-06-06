#include "NVVP.h"

NVVP::NVVP() : CNhanVien(), soNgayLamViec(0) {}

void NVVP::Nhap()
{
    CNhanVien::Nhap();

    cout << "So ngay lam viec: ";
    cin >> soNgayLamViec;
}

void NVVP::Xuat() const
{
    CNhanVien::Xuat();
    cout << "Nhan vien van phong\n";
    cout << "So ngay lam viec: " << soNgayLamViec << endl;

    cout << "Luong: " << TinhLuong() << endl;
}

double NVVP::TinhLuong() const
{
    return soNgayLamViec * 100000;
}
