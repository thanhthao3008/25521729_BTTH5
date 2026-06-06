#ifndef NVVP_H
#define NVVP_H
#include"CNhanVien.h"

class NVVP : public CNhanVien
{
    private:
        int soNgayLamViec;

    public:
        NVVP();
        void Nhap() override;
        void Xuat() const override;
        double TinhLuong() const override;
};

#endif // NVVP_H
