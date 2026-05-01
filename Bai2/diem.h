#ifndef DIEM_H
#define DIEM_H

#include <iostream>
#include <cmath>
using namespace std;

class cDiem {
private:
    double x, y; // Thuộc tính được đóng gói

public:
    cDiem();
    cDiem(double x, double y);

    void Nhap();
    void Xuat();

    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);

    double KhoangCach(cDiem d);
};

#endif
