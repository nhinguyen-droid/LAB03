#ifndef CARRAY_H
#define CARRAY_H

#include <iostream>
using namespace std;

// Has- a: cArray sở hữu một mảng a

class cArray {
private:
    int n;
    int* a;

public:
    cArray();
    ~cArray();

    void Nhap();
    void Xuat();

    int DemX(int x);
    bool KiemTraTangDan();

    int LeNhoNhat();
    int SNTLonNhat();

    void SapXepTang();
    void SapXepGiam();

    bool LaSoNguyenTo(int x);
};

#endif
