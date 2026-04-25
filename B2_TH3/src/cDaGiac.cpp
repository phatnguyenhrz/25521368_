#include "cDaGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

// Hàm tính khoảng cách giữa 2 điểm A và B
float cDaGiac::DoDai(Diem A, Diem B){
      // công thức khoảng cách trong mặt phẳng
      return sqrt(pow(A.x - B.x, 2) + pow(A.y - B.y, 2));
}

// Hàm nhập đa giác
void cDaGiac::Nhap(){
     cout<< "Nhap so dinh: ";
     cin>>n; // số đỉnh của đa giác
     cout<< '\n';

     // nhập từng đỉnh
     for(int i = 0; i < n; i++){
        cout<< "Nhap dinh thu "<< i + 1<< ": ";
        ds[i].Nhap(); // gọi hàm nhập của lớp Diem
     }
}

// Hàm xuất đa giác
void cDaGiac::Xuat(){
     for(int i = 0; i < n; i++){
        cout<< "Diem thu "<< i + 1<< ": ";
        ds[i].Xuat(); // in tọa độ điểm
        cout<< "\n";
     }
}

// Hàm tính chu vi đa giác
float cDaGiac::ChuVi(){
     float cv = 0;

     // cộng độ dài các cạnh liên tiếp
     for(int i = 0; i < n; i++){
        // (i+1)%n để nối điểm cuối với điểm đầu
        cv += DoDai(ds[i], ds[(i+1)%n]);
     }

     return cv;
}

// Hàm tính diện tích đa giác (công thức shoelace)
float cDaGiac::DienTich(){
     float dt = 0;

     for(int i = 0; i < n; i++){
        int j = (i + 1) % n; // đỉnh kế tiếp (quay vòng)

        // áp dụng công thức định thức
        dt += ds[i].x * ds[j].y - ds[j].x * ds[i].y;
     }

     // lấy trị tuyệt đối và chia 2
     return abs(dt / 2);
}

// Hàm tịnh tiến đa giác theo vector (dx, dy)
cDaGiac cDaGiac::TinhTien(float dx, float dy){
     cDaGiac temp = *this; // copy đa giác hiện tại

     // cộng dx, dy cho từng điểm
     for(int i = 0; i < n; i++){
        temp.ds[i].x += dx;
        temp.ds[i].y += dy;
     }

     return temp;
}

// Hàm quay đa giác quanh gốc tọa độ (0,0) một góc goc (độ)
cDaGiac cDaGiac::Quay(float goc){
     cDaGiac temp = *this;
     float rad = goc * M_PI / 180; // đổi sang radian

     for(int i = 0; i < n; i++){
        // công thức quay điểm
        float x = temp.ds[i].x * cos(rad) - temp.ds[i].y * sin(rad);
        float y = temp.ds[i].x * sin(rad) + temp.ds[i].y * cos(rad);

        temp.ds[i].x = x;
        temp.ds[i].y = y;
     }

     return temp;
}

// Hàm phóng to đa giác theo tỉ lệ k
cDaGiac cDaGiac::PhongTo(float k){
      cDaGiac temp = *this;

      // nhân tọa độ với k
      for(int i = 0; i < n; i++){
        temp.ds[i].x *= k;
        temp.ds[i].y *= k;
      }

      return temp;
}

// Hàm thu nhỏ đa giác theo tỉ lệ k
cDaGiac cDaGiac::ThuNho(float k){
      cDaGiac temp = *this;

      // chia tọa độ cho k
      for(int i = 0; i < n; i++){
        temp.ds[i].x /= k;
        temp.ds[i].y /= k;
      }

      return temp;
}
