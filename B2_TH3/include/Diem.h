#ifndef DIEM_H
#define DIEM_H


class Diem
{
    public:
     float x, y;

     Diem();
     Diem(float a, float b);
     Diem(Diem &a);

     void Nhap();
     void Xuat();
};

#endif // DIEM_H
