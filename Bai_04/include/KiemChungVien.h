#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H

#include "NhanVien.h"

class KiemChungVien : public NhanVien {
    private:
        int soLoi;

    public:
        KiemChungVien();
        ~KiemChungVien();

        void Nhap() override;
        void Xuat() const override;

        double TinhLuong() const override;
};

#endif
