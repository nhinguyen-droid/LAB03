#ifndef DAGIAC_H
#define DAGIAC_H

#include "diem.h" // Mối quan hệ HAS-A
// cDaGiac chứa n cDiem

class cDaGiac {
private:
    int n;         // số đỉnh
    cDiem* ds;     // mảng động chứa các đỉnh

public:
    cDaGiac();
    ~cDaGiac();

    void Nhap();
    void Xuat();

    double ChuVi();

    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);
};

#endif
