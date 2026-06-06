#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H

#include "GiaoDich.h"

class GiaoDichNhaPho : public GiaoDich {
    private:
        string loaiNha;
        string diaChi;

    public:
        GiaoDichNhaPho();
        ~GiaoDichNhaPho();

        void Nhap() override;
        void Xuat() const override;

        double ThanhTien() const override;
};

#endif
