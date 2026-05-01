#ifndef DATHUC_H
#define DATHUC_H

#include <iostream>
using namespace std;

class cDaThuc {
private:
    int n;        // bậc đa thức
    double* a;    // mảng hệ số

public:
    cDaThuc();
    cDaThuc(const cDaThuc& other);            // Copy Constructor 
    cDaThuc& operator=(const cDaThuc& other); // Assignment Operator
    ~cDaThuc();

    void Nhap();
    void Xuat();

    double TinhGiaTri(double x);

    cDaThuc Cong(cDaThuc b);
    cDaThuc Tru(cDaThuc b);
};

#endif
