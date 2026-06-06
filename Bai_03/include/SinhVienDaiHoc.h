#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H

#include "SinhVien.h"

class SinhVienDaiHoc : public SinhVien {
    private:
        string tenLuanVan;
        double diemLuanVan;

    public:
        SinhVienDaiHoc();
        ~SinhVienDaiHoc();

        void Nhap() override;
        void Xuat() const override;

        bool XetTotNghiep() const override;
};

#endif
