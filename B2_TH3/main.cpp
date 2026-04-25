#include <iostream>
#include "cDaGiac.h"
using namespace std;

int main()
{
    cDaGiac dg; // khai báo một đối tượng đa giác

    // ===== NHẬP & XUẤT =====
    dg.Nhap(); // nhập các đỉnh của đa giác

    cout<< "Da Giac:\n";
    dg.Xuat(); // xuất các đỉnh ra màn hình

    cout<< "\n";

    // ===== TÍNH CHU VI & DIỆN TÍCH =====
    cout<< "Chu vi cua da giac la: "<< dg.ChuVi() << "\n";
    cout<< "Dien tich cua da giac la: "<< dg.DienTich() << "\n";
    cout<< "\n";

    // ===== TỊNH TIẾN =====
    float dx, dy;
    cout<< "Tinh tien truc hoanh: ";
    cin>>dx; // nhập độ dời theo trục x
    cout<< "\n";

    cout<< "Tinh tien truc tung: ";
    cin>>dy; // nhập độ dời theo trục y
    cout<< "\n";

    cDaGiac dg2 = dg.TinhTien(dx, dy); // tạo đa giác mới sau khi tịnh tiến

    cout<< "Da giac sau khi tinh tien la:\n";
    dg2.Xuat();
    cout<< "\n";

    // ===== QUAY =====
    float goc;
    cout<< "Quay diem mot goc: ";
    cin>>goc; // nhập góc quay (đơn vị: độ)
    cout<< "\n";

    cDaGiac dg3 = dg.Quay(goc); // quay quanh gốc tọa độ (0,0)

    cout<< "Da giac sau khi quay la:\n";
    dg3.Xuat();

    // ===== PHÓNG TO =====
    cout<<endl;
    float k;
    cout<< "Phong to hinh da giac gap ";
    cin>>k; // hệ số phóng to

    cDaGiac dg4 = dg.PhongTo(k); // tạo đa giác mới sau khi phóng to

    cout<< "Da giac sau khi phong to:\n";
    dg4.Xuat();

    // ===== THU NHỎ =====
    float i;
    cout<< "Thu nho hinh da giac ";
    cin>>i; // hệ số thu nhỏ

    cDaGiac dg5 = dg.ThuNho(i); // tạo đa giác mới sau khi thu nhỏ

    cout<< "Da giac sau khi thu nho:\n";
    dg5.Xuat();
}
