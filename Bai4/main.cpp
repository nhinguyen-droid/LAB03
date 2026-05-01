#include "dathuc.h"

int main() {
    cDaThuc p, q, tong, hieu;

    cout << "Nhap da thuc P:\n";
    p.Nhap();
    cout << "Nhap da thuc Q:\n";
    q.Nhap();

    cout << "\nP(x) = "; p.Xuat();
    cout << "Q(x) = "; q.Xuat();

    double x;
    cout << "\nNhap x: ";
    cin >> x;
    cout << "P(" << x << ") = " << p.TinhGiaTri(x) << endl;

    tong = p.Cong(q);
    cout << "\nP + Q = "; tong.Xuat();

    hieu = p.Tru(q);
    cout << "P - Q = "; hieu.Xuat();

    return 0;
}
