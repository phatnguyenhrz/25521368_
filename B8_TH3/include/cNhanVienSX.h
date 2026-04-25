#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H
#include <string>
using namespace std;

class cNhanVienSX
{
    private:
        string maNV;
        string hoten;
        int ngay, thang, nam;
        int sp;
        float dongia;
    public:
        cNhanVienSX();
        void Nhap();
        void Xuat();

        int Getnam();
        int Getngay();
        int Getthang();
        float Luong();


};

#endif // CNHANVIENSX_H
