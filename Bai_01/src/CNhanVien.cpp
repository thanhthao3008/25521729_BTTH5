#include "CNhanVien.h"

CNhanVien::CNhanVien() : hoTen(""), ngaySinh("00/00/0000") {}

void CNhanVien::Nhap()
{
    cout << "Ho ten: ";
    getline(cin >> ws, hoTen);

    cout << "Ngay sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);
}

void CNhanVien::Xuat() const
{
    cout << "Ho ten: " << hoTen << endl;
    cout << "Ngay sinh: " << ngaySinh << endl;
}

string CNhanVien::getNgaySinh() const
{
    return ngaySinh;
}
