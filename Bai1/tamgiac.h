#ifndef TAMGIAC_H
#define TAMGIAC_H

#include "diem.h"

class cTamGiac {
private:
    cDiem A, B, C; 
    // Mối quan hệ Has-a (Composition - Thành phần):
    // Một Tam Giác "có" 3 thuộc tính là 3 đối tượng của lớp Diem.

public:
    cTamGiac();
    void Nhap();
    void Xuat();

    bool HopLe();

    void KiemTraLoai();
    double ChuVi();
    double DienTich();

    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);
};

#endif
