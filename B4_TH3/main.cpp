#include <bits/stdc++.h>
#include "cArray.h"

using namespace std;

int main()
{
    cArray ar; // khai báo đối tượng mảng

    ar.Nhap(); // nhập mảng từ bàn phím

    // ===== XUẤT MẢNG =====
    cout<< "Mang da nhap la:\n";
    ar.Xuat(); // in mảng
    cout<< endl;

    // ===== ĐẾM SỐ LẦN XUẤT HIỆN =====
    int x;
    cout<< "Nhap gia tri x: ";
    cin>>x;
    cout<<endl;

    cout<< "So lan x xuat hien trong mang la "
        << ar.dem(x) << endl;

    cout<<endl;

    // ===== KIỂM TRA MẢNG TĂNG =====
    if(ar.tang())
        cout<< "MANG TANG DAN!\n";
    else
        cout << "MANG KHONG TANG DAN\n";

    cout<<endl;

    // ===== TÌM SỐ LẺ NHỎ NHẤT =====
    if(ar.lemin() == 0)
        cout<< "Khong co phan le nho nhat trong mang!\n";
    else if(ar.lemin() != -1)
        cout<< "Phan tu le nho nhat trong mang la: "
            << ar.lemin() << endl;

    cout<< endl;

    // ===== TÌM SỐ NGUYÊN TỐ LỚN NHẤT =====
    if(ar.sntmax() == -1)
        cout<< "Khong co so nguyen to trong mang!\n";
    else if(ar.sntmax())
        cout<< "So nguyen to lon nhat trong mang la: "
            << ar.sntmax() << endl;

    cout<< endl;

    // ===== SẮP XẾP TĂNG DẦN =====
    ar.sorttang(); // sắp xếp mảng tăng dần

    cout<< "Mang sau khi sap xep tang dan la:\n";
    ar.Xuat();

    // ===== SẮP XẾP GIẢM DẦN =====
    ar.sortgiam(); // sắp xếp mảng giảm dần

    cout<< "Mang sau khi sap xep giam dan la:\n";
    ar.Xuat();
}
