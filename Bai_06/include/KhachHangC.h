#ifndef KHACHHANGC_H
#define KHACHHANGC_H

#include "KhachHang.h"

class KhachHangC : public KhachHang {

    public:

        KhachHangC();
        ~KhachHangC();

        void Nhap(ifstream&) override;

        double TinhTien() const override;
};

#endif
