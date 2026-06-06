#include "CongTy.h"
#include<sstream>

CongTy::CongTy() : ds() {}

CongTy::~CongTy()
{
    for (CNhanVien* nv : ds)
        delete nv;
}

void CongTy::TachNgaySinh(const string& ns, int& d, int& m, int& y) const
{
    char slash1, slash2;

    stringstream ss(ns);

    ss >> d >> slash1 >> m >> slash2 >> y;
}

void CongTy::NhapDanhSach()
{
    int n;

    cout << "Nhap tong so nhan vien: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int loai;

        cout << "Nhap loai(NVSX: 1, NVVP: 2): ";

        cin >> loai;

        CNhanVien* nv;

        if (loai == 1)
            nv = new NVSX;
        else
            nv = new NVVP;

        nv->Nhap();

        ds.push_back(nv);
    }
}

void CongTy::XuatDanhSach() const
{
    cout << "\n===== DANH SACH NHAN VIEN =====\n";

    for (CNhanVien* nv : ds)
        nv->Xuat();
}

double CongTy::TongLuong() const
{
    double tong = 0;

    for (CNhanVien* nv : ds)
        tong += nv->TinhLuong();

    return tong;
}

void CongTy::TimNVSXLuongThapNhat() const
{
    double minLuong = -1;

    for (CNhanVien* nv : ds)
    {
        NVSX* sx = dynamic_cast<NVSX*>(nv);

        if (sx)
        {
            if (minLuong < 0 ||
                sx->TinhLuong() < minLuong)
            {
                minLuong = sx->TinhLuong();
            }
        }
    }

    if (minLuong < 0)
    {
        cout << "\nKhong co nhan vien san xuat\n";
        return;
    }

    cout << "\nNhan vien san xuat luong thap nhat:\n";

    for (CNhanVien* nv : ds)
    {
        NVSX* sx = dynamic_cast<NVSX*>(nv);

        if (sx && sx->TinhLuong() == minLuong)
        {
            sx->Xuat();
        }
    }
}

void CongTy::TimNVVPLonTuoiNhat() const
{
    NVVP* oldest = nullptr;

    for (CNhanVien* nv : ds)
    {
        NVVP* vp = dynamic_cast<NVVP*>(nv);

        if (!vp)
            continue;

        if (oldest == nullptr)
        {
            oldest = vp;
            continue;
        }

        int d1,m1,y1;
        int d2,m2,y2;

        TachNgaySinh(vp->getNgaySinh(), d1,m1,y1);

        TachNgaySinh(oldest->getNgaySinh(), d2,m2,y2);

        bool lonTuoiHon = false;

        if (y1 < y2)
            lonTuoiHon = true;
        else if (y1 == y2)
        {
            if (m1 < m2)
                lonTuoiHon = true;
            else if (m1 == m2)
            {
                if (d1 < d2)
                    lonTuoiHon = true;
            }
        }

        if (lonTuoiHon)
            oldest = vp;
    }

    if (oldest == nullptr)
    {
        cout << "\nKhong co nhan vien van phong\n";
        return;
    }

    cout << "\nNhan vien van phong lon tuoi nhat:\n";

    oldest->Xuat();
}
