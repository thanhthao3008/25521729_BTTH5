#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H

#include "GiaoDich.h"

class GiaoDichDat : public GiaoDich {
    private:
        char loaiDat;

    public:
        GiaoDichDat();
        ~GiaoDichDat();

        void Nhap() override;
        void Xuat() const override;

        double ThanhTien() const override;
};

#endif
