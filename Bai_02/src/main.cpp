#include <vector>

#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichCanHo.h"

using namespace std;

int main() {

    vector<GiaoDich*> ds;

    int n;

    cout << "Nhap so giao dich: ";
    cin >> n;
    cin.ignore();

    int demDat = 0;
    int demNhaPho = 0;
    int demCanHo = 0;

    double tongCanHo = 0;

    GiaoDichNhaPho* nhaPhoMax = nullptr;
    double maxTien = -1;

    for (int i = 0; i < n; i++) {

        int loai;

        cout << "\n1. Dat";
        cout << "\n2. Nha pho";
        cout << "\n3. Can ho";
        cout << "\nChon loai: ";
        cin >> loai;
        cin.ignore();

        GiaoDich* p = nullptr;

        if (loai == 1) {
            p = new GiaoDichDat();
            demDat++;
        }
        else if (loai == 2) {
            p = new GiaoDichNhaPho();
            demNhaPho++;
        }
        else {
            p = new GiaoDichCanHo();
            demCanHo++;
        }

        p->Nhap();
        ds.push_back(p);
    }

    cout << "\n=========================\n";
    cout << "DANH SACH GIAO DICH\n";
    cout << "=========================\n";

    for (auto p : ds) {

        p->Xuat();
        cout << endl;

        if (dynamic_cast<GiaoDichCanHo*>(p))
            tongCanHo += p->ThanhTien();

        GiaoDichNhaPho* np =
            dynamic_cast<GiaoDichNhaPho*>(p);

        if (np != nullptr &&
            np->ThanhTien() > maxTien) {

            maxTien = np->ThanhTien();
            nhaPhoMax = np;
        }
    }

    cout << "\nTong giao dich Dat: "
         << demDat;

    cout << "\nTong giao dich Nha pho: "
         << demNhaPho;

    cout << "\nTong giao dich Can ho: "
         << demCanHo;

    if (demCanHo > 0) {
        cout << "\nTrung binh thanh tien Can ho: "
             << tongCanHo / demCanHo;
    }

    if (nhaPhoMax != nullptr) {

        cout << "\n\nNHA PHO CO TRI GIA LON NHAT\n";

        nhaPhoMax->Xuat();
    }

    cout << "\n\nCAC GIAO DICH THANG 12/2024\n";

    for (auto p : ds) {

        string ngay = p->LayNgay();

        if (ngay.substr(3, 2) == "12" &&
            ngay.substr(6, 4) == "2024")
        {
            p->Xuat();
            cout << endl;
        }
    }

    for (auto p : ds)
        delete p;

    return 0;
}
