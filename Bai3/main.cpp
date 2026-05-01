#include "cArray.h"

int main() {
    cArray arr;

    arr.Nhap();

    arr.Xuat();

    int x;
    cout << "\nNhap gia tri x can dem: ";
    cin >> x;
    cout << "So lan xuat hien: " << arr.DemX(x) << endl;

    if (arr.KiemTraTangDan()) {
        cout << "\nMang tang dan\n";
    } else {
        cout << "\nMang khong tang dan\n";
    }

    int le = arr.LeNhoNhat();
    if (le == -1) {
        cout << "\nKhong co so le\n";
    } else {
        cout << "\nSo le nho nhat: " << le << endl;
    }

    int snt = arr.SNTLonNhat();
    if (snt == -1) {
        cout << "\nKhong co so nguyen to\n";
    } else {
        cout << "\nSo nguyen to lon nhat: " << snt << endl;
    }

    cout << "\nSap xep tang:";
    arr.SapXepTang();
    arr.Xuat();

    cout << "\nSap xep giam:";
    arr.SapXepGiam();
    arr.Xuat();

    return 0;
}
