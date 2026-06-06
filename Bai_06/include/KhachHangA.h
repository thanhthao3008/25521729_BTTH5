#ifndef KHACHHANGA_H
#define KHACHHANGA_H

#include "KhachHang.h"

class KhachHangA : public KhachHang {

    public:

        KhachHangA();
        ~KhachHangA();

        void Nhap(ifstream&) override;

        double TinhTien() const override;
};

#endif
