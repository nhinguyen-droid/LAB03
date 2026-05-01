#include "nhanviensx.h"

using namespace std;

int main() {
    int n;
    cout << "Nhap so luong nhan vien san xuat: ";
    cin >> n;

    // Cấp phát mảng động
    cNhanVienSX* ds = new cNhanVienSX[n];

    // Nhập thông tin nhân viên
    for (int i = 0; i < n; i++) {
        cout << "\nNhap thong tin nhan vien thu " << i + 1 << endl;
        ds[i].Nhap();
    }

    // Xuất danh sách
    cout << "\nDanh sach nhan vien\n";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }

    // Nhân viên có lương thấp nhất
    // Bước 1: Tìm giá trị lương thấp nhất
    double minLuong = ds[0].getLuong();
    for (int i = 1; i < n; i++) {
        if (ds[i].getLuong() < minLuong) {
            minLuong = ds[i].getLuong();
        }
    }

    // Bước 2: In ra tất cả những ai có mức lương bằng minLuong
    cout << "\nNhan vien co luong thap nhat (" << (long long)minLuong << ")" << endl;
    for (int i = 0; i < n; i++) {
        if (ds[i].getLuong() == minLuong) {
            cout << "- " << ds[i].getHoTen() << endl;
        }
    }
    // Tổng lương công ty phải trả
    double tongLuong = 0;
    for (int i = 0; i < n; i++) {
        tongLuong += ds[i].getLuong();
    }
    cout << "Tong luong cong ty phai tra: " << (long long)tongLuong  << endl;

    // Nhân viên có tuổi cao nhất
    // Bước 1: Tìm giá trị tuổi cao nhất
    int maxTuoi = ds[0].getTuoi();
    for (int i = 1; i < n; i++) {
        if (ds[i].getTuoi() > maxTuoi) {
            maxTuoi = ds[i].getTuoi();
        }
    }

    // Bước 2: In ra tất cả những ai có số tuổi bằng maxTuoi
    cout << "\nNhan vien co tuoi cao nhat (" << maxTuoi << " tuoi):" << endl;
    for (int i = 0; i < n; i++) {
        if (ds[i].getTuoi() == maxTuoi) {
            cout << "- " << ds[i].getHoTen() << endl;
        }
    }
    // Sắp xếp theo lương tăng dần
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].getLuong() > ds[j].getLuong()) {
                cNhanVienSX temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    cout << "\nDanh sach sau khi sap xep theo luong\n";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }

    // Giải phóng bộ nhớ mảng động
    delete[] ds;

    return 0;
}
