#include "cTamGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

// Hàm nhập tọa độ 3 điểm A, B, C
void cTamGiac::Nhap() {
    cout << "Nhap A: ";
    A.Nhap(); // gọi hàm nhập của lớp Diem

    cout << "Nhap B: ";
    B.Nhap();

    cout << "Nhap C: ";
    C.Nhap();
}

// Hàm xuất tọa độ 3 điểm A, B, C
void cTamGiac::Xuat() {
    cout << "A";
    A.Xuat(); // in tọa độ điểm A
    cout<< '\n';

    cout << "B";
    B.Xuat(); // in tọa độ điểm B
    cout<< '\n';

    cout << "C";
    C.Xuat(); // in tọa độ điểm C
    cout<< '\n';
}

// Hàm tính độ dài đoạn thẳng giữa 2 điểm X và Y
float cTamGiac::DoDai(Diem X, Diem Y){
     // công thức khoảng cách trong mặt phẳng
     return sqrt(pow(X.x - Y.x, 2) + pow(X.y - Y.y, 2));
}

// Hàm tính chu vi tam giác
float cTamGiac::ChuVi(){
     return DoDai(A,B) + DoDai(A,C) + DoDai(B,C);
}

// Hàm tính diện tích tam giác (công thức Heron)
float cTamGiac::DienTich(){
     float AB = DoDai(A,B);
     float BC = DoDai(B,C);
     float AC = DoDai(A,C);

     float p = ChuVi()/2; // nửa chu vi

     // công thức Heron: S = sqrt(p*(p-a)*(p-b)*(p-c))
     return sqrt(p*(p-AB)*(p-BC)*(p-AC));
}

// Hàm kiểm tra loại tam giác
void cTamGiac::KiemTraLoai(){
     float AB = DoDai(A,B);
     float BC = DoDai(B,C);
     float CA = DoDai(A,C);

     // tam giác đều
     if(AB==BC && BC==CA)
         cout<< "Tam giac deu." << "\n";

     // tam giác cân
     else if(AB==BC || AB==CA || BC==CA)
         cout<< "Tam giac can.\n";

     // tam giác vuông (định lý Pythagore)
     else if(AB*AB + BC*BC == CA*CA ||
             AB*AB + CA*CA == BC*BC ||
             BC*BC + CA*CA == AB*AB)
         cout<< "Tam giac vuong.\n";

     // còn lại là tam giác thường
     else
         cout<< "Tam giac thuong.\n";
}

// Hàm tịnh tiến tam giác theo vector (dx, dy)
cTamGiac cTamGiac::TinhTien(float dx, float dy) {
    cTamGiac temp = *this; // copy tam giác hiện tại

    // cộng dx, dy vào từng điểm
    temp.A.x += dx; temp.A.y += dy;
    temp.B.x += dx; temp.B.y += dy;
    temp.C.x += dx; temp.C.y += dy;

    return temp; // trả về tam giác mới
}

// Hàm quay tam giác quanh gốc tọa độ (0,0) một góc goc (độ)
cTamGiac cTamGiac::Quay(float goc){
    float rad = goc * M_PI/180; // đổi sang radian
    cTamGiac t = *this;

    float x,y;

    // quay điểm A
    x = t.A.x*cos(rad) - t.A.y*sin(rad);
    y = t.A.x*sin(rad) - t.A.y*cos(rad); // (LƯU Ý: dòng này đang sai dấu)
    t.A.x=x;
    t.A.y=y;

    // quay điểm B
    x = t.B.x*cos(rad) - t.B.y*sin(rad);
    y = t.B.x*sin(rad) - t.B.y*cos(rad);
    t.B.x=x;
    t.B.y=y;

    // quay điểm C
    x = t.C.x*cos(rad) - t.C.y*sin(rad);
    y = t.C.x*sin(rad) - t.C.y*cos(rad);
    t.C.x=x;
    t.C.y=y;

    return t;
}

// Hàm phóng to tam giác theo tỉ lệ k
cTamGiac cTamGiac::PhongTo(float k){
     cTamGiac t = *this;

     // nhân tọa độ với k
     t.A.x*=k; t.A.y*=k;
     t.B.x*=k; t.B.y*=k;
     t.C.x*=k; t.C.y*=k;

     return t;
}

// Hàm thu nhỏ tam giác theo tỉ lệ k
cTamGiac cTamGiac::ThuNho(float k){
     cTamGiac t = *this;

     // chia tọa độ cho k
     t.A.x/=k; t.A.y/=k;
     t.B.x/=k; t.B.y/=k;
     t.C.x/=k; t.C.y/=k;

     return t;
}
