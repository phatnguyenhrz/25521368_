#include "CDaThuc.h"
#include <bits/stdc++.h>
using namespace std;

// Constructor: khởi tạo đa thức bậc bac
CDaThuc::CDaThuc(int bac)
{
    n = bac; // bậc đa thức
    a = new float[n+1]{0}; // cấp phát mảng hệ số (từ bậc n → 0)
}

// Destructor: giải phóng bộ nhớ
CDaThuc::~CDaThuc()
{
    delete[] a;
}

// Nhập đa thức
void CDaThuc::Nhap(){
    cout<< "Nhap bac: ";
    cin>>n;

    delete[] a; // xóa mảng cũ
    a = new float[n+1]; // cấp phát lại

    cout<< "Nhap cac he so:\n";
    for(int i = 0; i <= n; i++){
        cin>> a[i]; // nhập hệ số
    }
}

// Xuất đa thức dạng đẹp
void CDaThuc::Xuat(){
     int f = 0;
     for(int i = 0; i <= n; i++){
        if(a[i] == 0) continue; // bỏ qua hệ số 0
        if(i != 0 && a[i] > 0 && f!=0) cout << "+"; // thêm dấu +

        int bac = n - i; // bậc của hạng tử

        // xử lý hệ số = 1
        if(a[i] == 1){
            if(bac == 0) cout<< a[i];
            else if(bac == 1) cout << "x";
            else cout<< "x^" << bac;
            f=1;
            continue;
        }

        // xử lý hệ số = -1
        if(a[i] == -1){
            if(i == n) cout<< -1;
            else if(bac == 0) cout<< "-";
            else if(bac == 1) cout<< "-x";
            else cout << "-x^" << bac;
            f=1;
            continue;
        }

        // các trường hợp còn lại
        if(bac == 0) cout<< a[i];
        else if(bac == 1) cout<< a[i] << "x";
        else cout << a[i] << "x^" << bac;
        f=1;
     }
     if(f==0) cout<< 0;
     cout<< endl;
}

// Tính giá trị đa thức tại x
float CDaThuc::Tinh(float x){
    float tong = 0;
    for(int i = 0; i <= n; i++){
        tong += a[i] * pow(x, n - i);
    }
    return tong;
}

// Cộng 2 đa thức
CDaThuc CDaThuc::Cong(const CDaThuc &b){
    int baccaonhat = max(n, b.n); // bậc lớn nhất
    CDaThuc kq(baccaonhat);

    for(int i = 0; i <= baccaonhat; i++){
        int bac = baccaonhat - i;

        // lấy hệ số tương ứng (nếu không có thì = 0)
        float ai = (bac <= n) ? a[n - bac] : 0;
        float bi = (bac <= b.n) ? b.a[b.n - bac] : 0;

        kq.a[i] = ai + bi; // cộng hệ số
    }
    return kq;
}

// Trừ 2 đa thức
CDaThuc CDaThuc::Tru(const CDaThuc &b){
    int baccaonhat = max(n, b.n);
    CDaThuc kq(baccaonhat);

    for(int i = 0; i <= baccaonhat; i++){ // ⚠️ nên là <= baccaonhat
        int bac = baccaonhat - i;

        float ai = (bac <= n) ? a[n - bac] : 0;
        float bi = (bac <= b.n) ? b.a[b.n - bac] : 0;

        kq.a[i] = ai - bi; // trừ hệ số
    }
    return kq;
}
