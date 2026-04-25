#include "Diem.h"
#include <iostream>
using namespace std;

// Constructor mặc định
Diem::Diem() {
    x = y = 0;
}

// Constructor có tham số
Diem::Diem(float a, float b) {
    x = a;
    y = b;
}

// Copy constructor
Diem::Diem(Diem &a) {
    x = a.x;
    y = a.y;
}

void Diem::Nhap() {
    cin >> x >> y;
}

void Diem::Xuat() {
    cout << "(" << x << "," << y << ")";
}
