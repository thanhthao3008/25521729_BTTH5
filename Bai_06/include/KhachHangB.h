#ifndef KHACHHANGB_H
#define KHACHHANGB_H

#include "KhachHang.h"

class KhachHangB : public KhachHang {

    private:
        int soNamThanThiet;

    public:

        KhachHangB();
        ~KhachHangB();

        void Nhap(ifstream&) override;

        double TinhTien() const override;
};

#endif
