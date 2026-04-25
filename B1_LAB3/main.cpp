#include <iostream>
#include "cTamgiac.h"
using namespace std;

int main()
{
    cTamGiac tg;

    tg.Nhap();
    cout<< "\nTam giac ban dau:\n";
    tg.Xuat();
    cout<< '\n';

    tg.KiemTraLoai();
    cout<< "Chu vi cua tam giac p = "<< tg.ChuVi()<< '\n';
    cout<< "Dien tich cua tam giac S = " << tg.DienTich()<< '\n';

    cout<< '\n';

    cout<< "Tinh tien cho tam giac\n";
    float dx,dy;
    cout<< "Tinh tien truc hoanh : ";
    cin>>dx;
    cout<< "Tinh tien truc tung : ";cin>>dy;
    cout<< '\n';
    cTamGiac tg2 = tg.TinhTien(dx,dy);
    cout<< "Tam giac da tinh tien co cac diem: \n";
    tg2.Xuat();

    float goc;
    cout<< "\nNhap goc: "; cin>>goc; cout<< '\n';
    cTamGiac tg3 = tg.Quay(goc);
    cout<< "Tam giac sau khi quay:\n";
    tg3.Xuat();

    float k;
    cout<< "\nHay nhap do phong to ban muon: "; cin>>k;
    cTamGiac tg4 = tg.PhongTo(k);
    cout<< "Tam giac sau khi phong to:\n";
    tg4.Xuat();

    float i;
    cout<< "\nHay nhap do thu nho ban muon: "; cin>>i;
    cTamGiac tg5 = tg.ThuNho(i);
    cout<< "Tam giac sau khi thu nho:\n";
    tg5.Xuat();
}
