#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include "Diem.h"

class cTamGiac
{
    private :
        Diem A,B,C;
        float DoDai(Diem x, Diem y);
    public:
         void Nhap();
         void Xuat();

         float ChuVi();
         float DienTich();

         void KiemTraLoai();

         cTamGiac TinhTien(float dx, float dy);
         cTamGiac Quay(float goc);
         cTamGiac PhongTo(float k);
         cTamGiac ThuNho(float k);

};

#endif // CTAMGIAC_H
