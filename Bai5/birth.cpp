#include "birth.h"

cBirth::cBirth() {
    ngay = 21; 
    thang = 12; 
    nam = 2007;
}

cBirth::cBirth(int d, int m, int y) {
    this->ngay = d; 
    this->thang = m; 
    this->nam = y;
}

void cBirth::Nhap() {
    cout << "+ Nhap ngay: "; cin >> ngay;
    cout << "+ Nhap thang: "; cin >> thang;
    cout << "+ Nhap nam: "; cin >> nam;
}

void cBirth::Xuat() {
    cout << ngay << "/" << thang << "/" << nam;
}

int cBirth::GetNam() {
    return nam;
}
