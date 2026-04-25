#include "cArray.h"
#include <bits/stdc++.h>
using namespace std;

// Constructor: khởi tạo mảng với kích thước size
cArray::cArray(int size)
{
    n = size;
    if(n > 0)
        a = new int[n]; // cấp phát động mảng
    else
        a = NULL; // nếu size không hợp lệ
}

// Destructor: giải phóng bộ nhớ
cArray::~cArray()
{
    delete[] a;
}

// Hàm nhập mảng
void cArray::Nhap(){
    cout<< "Nhap so phan tu: ";
    cin>>n;

    // kiểm tra n hợp lệ
    while(n <= 0){
        cout<< "So phan tu khong hop le, vui long nhap lai!\n";
        cout<< "Nhap so phan tu: ";
        cin>>n;
    }

    a = new int[n]; // cấp phát lại mảng

    cout<< "Nhap phan tu:\n";
    for(int i = 0; i < n; i++){
        cin>>a[i];
    }
}

// Hàm xuất mảng
void cArray::Xuat(){
    for(int i = 0; i < n; i++){
        cout<< a[i]<< " ";
    }
    cout<< endl;
}

// Hàm đếm số lần xuất hiện của x trong mảng
int cArray::dem(int x){
    int cnt = 0;
    for(int i = 0; i < n; i++){
        if(a[i] == x) cnt++;
    }
    return cnt;
}

// Hàm kiểm tra mảng có tăng dần hay không
bool cArray::tang(){
    bool check = false; // dùng để đảm bảo có ít nhất 1 cặp tăng

    for(int i = 0; i < n - 1; i++){
        if(a[i] > a[i+1])
            return false; // nếu có phần tử giảm → không tăng
        else if(a[i] < a[i+1])
            check = true; // có ít nhất 1 lần tăng
    }

    return check; // true nếu mảng tăng (không giảm)
}

// Hàm tìm số lẻ nhỏ nhất trong mảng
int cArray::lemin(){
    int nho = INT_MAX;

    for(int i = 0; i < n; i++){
        if(a[i] % 2 == 1){ // kiểm tra số lẻ
            if(nho > a[i])
                nho = a[i];
        }
    }

    // nếu không có số lẻ
    if(nho == INT_MAX) return 0;

    return nho;
}

// Hàm kiểm tra số nguyên tố
bool cArray::snt(int x){
    if(x < 2) return false;

    for(int i = 2; i * i <= x; i++){
        if(x % i == 0) return false;
    }

    return true;
}

// Hàm tìm số nguyên tố lớn nhất trong mảng
int cArray::sntmax(){
    int m = INT_MIN;

    // tìm số nguyên tố đầu tiên (để gán giá trị ban đầu)
    for(int i = 0; i < n; i++){
        if(snt(a[i])){
            m = a[i];
            break;
        }
    }

    // tìm số nguyên tố lớn nhất
    for(int i = 0; i < n; i++){
        if(snt(a[i])){
            if(m < a[i])
                m = a[i];
        }
    }

    // nếu không có số nguyên tố
    if(m == INT_MIN) return -1;

    return m;
}

// Hàm sắp xếp mảng tăng dần (Selection Sort)
void cArray::sorttang(){
     for(int i = 0; i < n - 1; i++){
        int idx = i; // vị trí phần tử nhỏ nhất

        for(int j = i + 1; j < n; j++){
            if(a[j] < a[idx])
                idx = j;
        }

        swap(a[i], a[idx]); // đổi chỗ
     }
}

// Hàm sắp xếp mảng giảm dần (Selection Sort)
void cArray::sortgiam(){
     for(int i = 0; i < n - 1; i++){
        int idx = i; // vị trí phần tử lớn nhất

        for(int j = i + 1; j < n; j++){
            if(a[j] > a[idx])
                idx = j;
        }

        swap(a[i], a[idx]); // đổi chỗ
     }
}
