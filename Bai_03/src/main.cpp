#include <vector>

#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"

using namespace std;

int main() {

    vector<SinhVien*> ds;

    int n;

    cout << "Nhap so sinh vien: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {

        int loai;

        cout << "\n1. Cao dang";
        cout << "\n2. Dai hoc";
        cout << "\nChon loai: ";

        cin >> loai;
        cin.ignore();

        SinhVien* sv = nullptr;

        if (loai == 1)
            sv = new SinhVienCaoDang();
        else
            sv = new SinhVienDaiHoc();

        sv->Nhap();

        ds.push_back(sv);
    }

    cout << "\n===== DANH SACH =====\n";

    for (auto x : ds)
        x->Xuat();

    cout << "\n===== DU DIEU KIEN TN =====\n";

    for (auto x : ds)
        if (x->XetTotNghiep())
            x->Xuat();

    cout << "\n===== KHONG DU DIEU KIEN TN =====\n";

    for (auto x : ds)
        if (!x->XetTotNghiep())
            x->Xuat();

    SinhVienDaiHoc* dhMax = nullptr;
    double maxDH = -1;

    SinhVienCaoDang* cdMax = nullptr;
    double maxCD = -1;

    int rotDH = 0;
    int rotCD = 0;

    for (auto x : ds) {

        if (dynamic_cast<SinhVienDaiHoc*>(x)) {

            if (x->LayDiemTB() > maxDH) {
                maxDH = x->LayDiemTB();
                dhMax =
                dynamic_cast<SinhVienDaiHoc*>(x);
            }

            if (!x->XetTotNghiep())
                rotDH++;
        }

        if (dynamic_cast<SinhVienCaoDang*>(x)) {

            if (x->LayDiemTB() > maxCD) {
                maxCD = x->LayDiemTB();
                cdMax =
                dynamic_cast<SinhVienCaoDang*>(x);
            }

            if (!x->XetTotNghiep())
                rotCD++;
        }
    }

    cout << "\nSV DAI HOC DTB CAO NHAT\n";
    if (dhMax) dhMax->Xuat();

    cout << "\nSV CAO DANG DTB CAO NHAT\n";
    if (cdMax) cdMax->Xuat();

    cout << "\nSo SV Dai hoc rot: "
         << rotDH;

    cout << "\nSo SV Cao dang rot: "
         << rotCD;

    for (auto x : ds)
        delete x;

    return 0;
}
