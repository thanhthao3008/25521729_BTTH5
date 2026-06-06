#ifndef CONGTY_H
#define CONGTY_H
#include<bits/stdc++.h>
#include"CNhanVien.h"
#include"NVSX.h"
#include"NVVP.h"
using namespace std;

class CongTy
{
    private:
        vector<CNhanVien*> ds;

        void TachNgaySinh(
            const string& ns, int& d, int& m, int& y) const;

    public:
        CongTy();
        ~CongTy();

        void NhapDanhSach();

        void XuatDanhSach() const;

        double TongLuong() const;

        void TimNVSXLuongThapNhat() const;

        void TimNVVPLonTuoiNhat() const;
};

#endif // CONGTY_H
