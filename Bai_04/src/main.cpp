#include <vector>

#include "LapTrinhVien.h"
#include "KiemChungVien.h"

using namespace std;

int main() {

    vector<NhanVien*> ds;

    int n;

    cout << "Nhap so nhan vien: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {

        int loai;

        cout << "\n1. Lap trinh vien";
        cout << "\n2. Kiem chung vien";
        cout << "\nChon loai: ";

        cin >> loai;
        cin.ignore();

        NhanVien* nv = nullptr;

        if (loai == 1)
            nv = new LapTrinhVien();
        else
            nv = new KiemChungVien();

        nv->Nhap();

        ds.push_back(nv);
    }

    cout << "\n===== DANH SACH NHAN VIEN =====\n";

    for (auto nv : ds)
        nv->Xuat();

    double tongLuong = 0;

    for (auto nv : ds)
        tongLuong += nv->TinhLuong();

    double luongTB = tongLuong / ds.size();

    cout << "\n===== LUONG THAP HON TB =====\n";

    for (auto nv : ds)
        if (nv->TinhLuong() < luongTB)
            nv->Xuat();

    NhanVien* maxNV = ds[0];
    NhanVien* minNV = ds[0];

    LapTrinhVien* maxLTV = nullptr;
    KiemChungVien* minKCV = nullptr;

    double maxLuongLTV = -1;
    double minLuongKCV = 1e18;

    for (auto nv : ds) {

        if (nv->TinhLuong() >
            maxNV->TinhLuong())
            maxNV = nv;

        if (nv->TinhLuong() <
            minNV->TinhLuong())
            minNV = nv;

        LapTrinhVien* ltv =
            dynamic_cast<LapTrinhVien*>(nv);

        if (ltv &&
            ltv->TinhLuong() > maxLuongLTV)
        {
            maxLuongLTV =
                ltv->TinhLuong();

            maxLTV = ltv;
        }

        KiemChungVien* kcv =
            dynamic_cast<KiemChungVien*>(nv);

        if (kcv &&
            kcv->TinhLuong() < minLuongKCV)
        {
            minLuongKCV =
                kcv->TinhLuong();

            minKCV = kcv;
        }
    }

    cout << "\n===== LUONG CAO NHAT =====\n";
    maxNV->Xuat();

    cout << "\n===== LUONG THAP NHAT =====\n";
    minNV->Xuat();

    cout << "\n===== LTV LUONG CAO NHAT =====\n";
    if (maxLTV)
        maxLTV->Xuat();

    cout << "\n===== KCV LUONG THAP NHAT =====\n";
    if (minKCV)
        minKCV->Xuat();

    for (auto nv : ds)
        delete nv;

    return 0;
}
