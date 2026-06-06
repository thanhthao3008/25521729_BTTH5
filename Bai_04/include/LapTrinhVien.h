#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H

#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
    private:
        int soGioOT;

    public:
        LapTrinhVien();
        ~LapTrinhVien();

        void Nhap() override;
        void Xuat() const override;

        double TinhLuong() const override;
};

#endif
