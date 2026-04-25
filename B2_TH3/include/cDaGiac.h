#ifndef CDAGIAC_H
#define CDAGIAC_H
#include "Diem.h"

class cDaGiac
{
    private:
      int n;
      Diem ds[300];

      float DoDai(Diem A, Diem B);

    public:
        void Nhap();
        void Xuat();

        float ChuVi();
        float DienTich();

        cDaGiac TinhTien(float dx,float dy);
        cDaGiac Quay(float goc);
        cDaGiac PhongTo(float k);
        cDaGiac ThuNho(float k);

};

#endif // CDAGIAC_H
