#include <fstream>
#include <vector>

#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"

using namespace std;

int main() {

    ifstream fin("XYZ.INP");
    ofstream fout("XYZ.OUT");

    int x, y, z;

    fin >> x >> y >> z;
    fin.ignore();

    vector<KhachHang*> ds;

    for (int i = 0; i < x; i++) {

        KhachHang* p =
            new KhachHangA();

        p->Nhap(fin);

        ds.push_back(p);
    }

    for (int i = 0; i < y; i++) {

        KhachHang* p =
            new KhachHangB();

        p->Nhap(fin);

        ds.push_back(p);
    }

    for (int i = 0; i < z; i++) {

        KhachHang* p =
            new KhachHangC();

        p->Nhap(fin);

        ds.push_back(p);
    }

    double tong = 0;

    for (auto p : ds) {

        fout << p->LayTen()
             << endl;

        fout << p->TinhTien()
             << endl;

        tong += p->TinhTien();
    }

    fout << tong;

    for (auto p : ds)
        delete p;

    fin.close();
    fout.close();

    return 0;
}
