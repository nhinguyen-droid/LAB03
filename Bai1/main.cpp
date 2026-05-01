#include "tamgiac.h"

int main() {
    cTamGiac tg;

    // Nhập lại nếu các điểm nhập không tạo thành tam giác
    do {
        cout << "Nhap tam giac:\n";
        tg.Nhap();

        if (tg.HopLe() == false) {
            cout << "Khong phai tam giac, nhap lai!\n";
        }

    } while (tg.HopLe() == false);

    cout << "\nTam giac hop le:\n";
    tg.Xuat();

    tg.KiemTraLoai();

    cout << "Chu vi: " << tg.ChuVi() << endl;
    cout << "Dien tich: " << tg.DienTich() << endl;

    // Tịnh tiến
    double dx, dy;
    cout << "\nNhap dx dy: ";
    cin >> dx >> dy;
    tg.TinhTien(dx, dy);
    tg.Xuat();

    // Quay
    double goc;
    cout << "\nNhap goc quay: ";
    cin >> goc;
    tg.Quay(goc);
    tg.Xuat();

    // Phóng to
    double k;
    cout << "\nNhap he so phong to: ";
    cin >> k;
    tg.PhongTo(k);
    tg.Xuat();

    // Thu nhỏ
    double k2;
    cout << "\nNhap he so thu nho: ";
    cin >> k2;
    tg.ThuNho(k2);
    tg.Xuat();

    return 0;
}
