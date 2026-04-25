#include "cQuanLyNV.h"
#include <bits/stdc++.h>
using namespace std;

int main()
{
    cQuanLyNV nv;
    nv.Nhap();

    cout<<endl;
    nv.Xuat();

    cout<<endl;
    cout<< "Nhan vien co luong thap nhat:\n";
    nv.LuongThapNhat();

    cout<<endl;
    cout<< "Tong luong ma cong ty phai tra cho nhan vien san xuat la: " << nv.TongLuong()<<endl;

    cout<<endl;
    cout<< "Nhan vien co tuoi cao nhat cong ty la:\n";
    nv.TuoiCaoNhat();
    cout<<endl;
    cout<< "Sau khi sap xep danh sach nhan vien tang dan theo luong.\n";
    nv.Sapxep();
    nv.Xuat();

    return 0;
}
