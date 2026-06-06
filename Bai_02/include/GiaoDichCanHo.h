#ifndef GIAODICHCANHO_H
#define GIAODICHCANHO_H

#include "GiaoDich.h"

class GiaoDichCanHo : public GiaoDich {
    private:
        string maCan;
        int viTriTang;

    public:
        GiaoDichCanHo();
        ~GiaoDichCanHo();

        void Nhap() override;
        void Xuat() const override;

        double ThanhTien() const override;
};

#endif
