#include "cNhanVienSX.h"
#include <bits/stdc++.h>
using namespace std;

// Constructor: khởi tạo giá trị mặc định
cNhanVienSX::cNhanVienSX()
{
    maNV = "";
    hoten = "";
    ngay = thang = nam = 0;
    sp = 0;        // số sản phẩm
    dongia = 0;    // đơn giá
}

// Getter lấy năm sinh
int cNhanVienSX::Getnam(){
    return nam;
}

// Getter lấy ngày
int cNhanVienSX::Getngay(){
    return ngay;
}

// Getter lấy tháng
int cNhanVienSX::Getthang(){
    return thang;
}

// Tính lương = số sản phẩm * đơn giá
float cNhanVienSX::Luong(){
    return dongia * sp;
}

// Hàm kiểm tra năm nhuận (đơn giản)
bool NamNhuan(int n){
    if(n % 4 == 0) return true;
    return false;
}

// Hàm trả về số ngày trong tháng
int SoNgayTrongThang(int thang, int nam) {

    // tháng có 31 ngày
    if (thang == 1 || thang == 3 || thang == 5 || thang == 7 ||
        thang == 8 || thang == 10 || thang == 12)
        return 31;

    // tháng có 30 ngày
    if (thang == 4 || thang == 6 || thang == 9 || thang == 11)
        return 30;

    // tháng 2
    if (thang == 2) {
        if (NamNhuan(nam))
            return 29; // năm nhuận
        else
            return 28; // năm thường
    }
}

// Hàm nhập thông tin nhân viên
void cNhanVienSX::Nhap(){
    cout<< "Ma NV: ";
    cin>> maNV;
    cin.ignore(); // bỏ ký tự xuống dòng

    cout<< "Ho ten: ";
    getline(cin, hoten);

    // nhập năm
    cout<< "Nhap nam: ";
    cin>> nam;

    // nhập tháng (kiểm tra hợp lệ)
    do{
        cout<< "Nhap thang: ";
        cin>> thang;
        if(thang < 1 || thang > 12){
            cout<< "Thang ban nhap khong hop le, vui long nhap lai !\n";
        }
    }while(thang < 1 || thang > 12);

    // nhập ngày (kiểm tra hợp lệ)
    do{
        cout<< "Nhap ngay: ";
        cin>> ngay;
        if(ngay < 1 || ngay > SoNgayTrongThang(thang, nam)){
            cout<< "Ngay ban nhap khong hop le, vui long nhap lai !\n";
        }
    }while(ngay < 1 || ngay > SoNgayTrongThang(thang, nam));

    // nhập số sản phẩm
    cout<< "So san pham nhan vien ban duoc: ";
    cin>> sp;
    while(sp <= 0){
        cout<< "San pham nhap khong hop le, vui long nhap lai!\n";
        cout<< "So san pham nhan vien ban duoc: ";
        cin>> sp;
    }

    // nhập đơn giá
    cout<< "Don gia cua san pham: ";
    cin>> dongia;
    while(dongia <= 0){
        cout<< "Don gia nhap khong hop le, vui long nhap lai!\n";
        cout<< "Don gia cua san pham: ";
        cin>> dongia;
    }
}

// Hàm xuất thông tin nhân viên
void cNhanVienSX::Xuat(){
    cout<< maNV << " | " << hoten << " | "
        << ngay << "/" << thang << "/" << nam << " | "
        << "San pham da ban: " << sp << " | "
        << "Luong: " << Luong() << endl;
}
