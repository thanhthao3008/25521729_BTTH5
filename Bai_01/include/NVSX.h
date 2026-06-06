#ifndef NVSX_H
#define NVSX_H
#include"CNhanVien.h"

class NVSX : public CNhanVien
{
    private:
        double luongCoBan;
        int soSanPham;

    public:
        NVSX();
        void Nhap() override;
        void Xuat() const override;
        double TinhLuong() const override;
};

#endif // NVSX_H
