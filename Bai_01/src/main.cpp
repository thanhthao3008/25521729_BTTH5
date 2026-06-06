#include "CongTy.h"

int main()
{
    CongTy ct;

    ct.NhapDanhSach();
    ct.XuatDanhSach();

    cout << "\nTong luong cong ty: "
         << ct.TongLuong()
         << endl;

    ct.TimNVSXLuongThapNhat();

    ct.TimNVVPLonTuoiNhat();

    return 0;
}
