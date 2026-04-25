#include "cQuanLyNV.h"
#include <bits/stdc++.h>
using namespace std;

// Constructor: khởi tạo rỗng
cQuanLyNV::cQuanLyNV()
{
    n = 0;     // số lượng nhân viên
    ds = NULL; // con trỏ mảng nhân viên
}

// Destructor: giải phóng bộ nhớ
cQuanLyNV::~cQuanLyNV()
{
    delete[] ds;
}

// Hàm nhập danh sách nhân viên
void cQuanLyNV::Nhap(){
     cout<< "Nhap so luong nhan vien: ";
     cin>>n;
     cout<<endl;

     ds = new cNhanVienSX[n]; // cấp phát mảng

     for(int i = 0; i < n; i++){
        cout<< "Nhan vien thu "<< i+1 << ":\n";
        ds[i].Nhap(); // nhập từng nhân viên
     }
}

// Hàm xuất danh sách nhân viên
void cQuanLyNV::Xuat(){
     cout<< "Danh sach nhan vien:\n";
     for(int i = 0; i < n; i++){
        ds[i].Xuat(); // xuất từng nhân viên
     }
}

// Tìm và in nhân viên có lương thấp nhất
void cQuanLyNV::LuongThapNhat(){
    int m = 0; // giả sử vị trí đầu là nhỏ nhất

    for(int i = 1; i < n; i++){
        if(ds[i].Luong() < ds[m].Luong())
            m = i;
    }

    ds[m].Xuat(); // in nhân viên có lương thấp nhất
}

// Tính tổng lương tất cả nhân viên
float cQuanLyNV::TongLuong(){
    float res = 0;

    for(int i = 0; i < n; i++){
        res += ds[i].Luong();
    }

    return res;
}

// Tìm nhân viên lớn tuổi nhất (ngày sinh nhỏ nhất)
void cQuanLyNV::TuoiCaoNhat(){
    int m = 0;

    for(int i = 0; i < n; i++){
        // so sánh theo năm
        if(ds[i].Getnam() < ds[m].Getnam())
            m = i;

        // nếu cùng năm thì so tháng
        else if(ds[i].Getnam() == ds[m].Getnam() &&
                ds[i].Getthang() < ds[m].Getthang())
            m = i;

        // nếu cùng năm, tháng thì so ngày
        else if(ds[i].Getnam() == ds[m].Getnam() &&
                ds[i].Getthang() == ds[m].Getthang() &&
                ds[i].Getngay() < ds[m].Getngay())
            m = i;
    }

    ds[m].Xuat(); // in nhân viên lớn tuổi nhất
}

// Sắp xếp nhân viên theo lương tăng dần (Selection Sort)
void cQuanLyNV::Sapxep(){
    for(int i = 0; i < n - 1; i++){
        int idx = i; // vị trí lương nhỏ nhất

        for(int j = i + 1; j < n; j++){
            if(ds[j].Luong() < ds[idx].Luong())
                idx = j;
        }

        swap(ds[i], ds[idx]); // đổi chỗ
    }
}
