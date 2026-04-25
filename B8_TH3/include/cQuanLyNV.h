#ifndef CQUANLYNV_H
#define CQUANLYNV_H
#include "cNhanVienSX.h"

class cQuanLyNV
{
     private:
         int n;
         cNhanVienSX *ds;
    public:
        cQuanLyNV();
        ~cQuanLyNV();
        void Nhap();
        void Xuat();

        void LuongThapNhat();
        float TongLuong();
        void TuoiCaoNhat();
        void Sapxep();
};

#endif // CQUANLYNV_H
