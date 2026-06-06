#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H

#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien {
    private:
        double diemTotNghiep;

    public:
        SinhVienCaoDang();
        ~SinhVienCaoDang();

        void Nhap() override;
        void Xuat() const override;

        bool XetTotNghiep() const override;
};

#endif
