#include "dagiac.h"

int main() {
    cDaGiac dg;

    dg.Nhap();

    cout << "\nDa giac vua nhap:\n";
    dg.Xuat();

    cout << "Chu vi: " << dg.ChuVi() << endl;

    // Tịnh tiến
    double dx, dy;
    cout << "\nNhap dx dy: ";
    cin >> dx >> dy;
    dg.TinhTien(dx, dy);
    dg.Xuat();

    // Quay
    double goc;
    cout << "\nNhap goc quay: ";
    cin >> goc;
    dg.Quay(goc);
    dg.Xuat();

    // Phóng to
    double k;
    cout << "\nNhap he so phong to: ";
    cin >> k;
    dg.PhongTo(k);
    dg.Xuat();

    // Thu nhỏ
    double k2;
    cout << "\nNhap he so thu nho: ";
    cin >> k2;
    dg.ThuNho(k2);
    dg.Xuat();

    return 0;
}
