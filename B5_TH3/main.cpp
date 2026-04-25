#include "CDaThuc.h"
#include <bits/stdc++.h>

using namespace std;

int main()
{
    CDaThuc p,q;
    cout<< "Nhap da thuc P(x):\n";
    p.Nhap();
    cout<< "Nhap da thuc Q(x)\n";
    q.Nhap();
    cout<<endl;

    cout<< "P(x)= ";
    p.Xuat();
    cout<< "Q(x)= ";
    q.Xuat();
    cout<<endl;

    float x;
    cout<< "Nhap gia tri cua x: "; cin>>x; cout<<endl;
    cout<< "P(x) sau khi nhap gia tri x: "<< p.Tinh(x)<<endl;
    cout<< "Q(x) sau khi nhap gia tri x: "<< q.Tinh(x)<<endl;
    cout<<endl;

    CDaThuc Tong = p.Cong(q);
    cout<< "P + Q = ";
    Tong.Xuat();
    CDaThuc Hieu = p.Tru(q);
    cout<< "P - Q = ";
    Hieu.Xuat();

    return 0;
}
