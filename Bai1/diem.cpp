#include "diem.h"

// Hàm khởi tạo mặc định
cDiem::cDiem() {
    x = 0;
    y = 0;
}

// Hàm khởi tạo có tham số
cDiem::cDiem(double x, double y) {
    // Sử dụng con trỏ this để phân biệt giữa tham số và thuộc tính của lớp
    this->x = x;
    this->y = y;
}

// Nhập tọa độ điểm
void cDiem::Nhap() {
    cout << "Nhap x: ";
    cin >> x;
    cout << "Nhap y: ";
    cin >> y;
}

// Xuất tọa độ điểm
void cDiem::Xuat() {
    cout << "(" << x << ", " << y << ")";
}

// Tịnh tiến điểm
void cDiem::TinhTien(double dx, double dy) {
    x = x + dx;
    y = y + dy;
}

// Quay điểm quanh gốc tọa độ
void cDiem::Quay(double goc) {
    double rad = goc * 3.141592653589793 / 180;
    double xMoi = x * cos(rad) - y * sin(rad);
    double yMoi = x * sin(rad) + y * cos(rad);
    x = xMoi;
    y = yMoi;
}

// Phóng to điểm
void cDiem::PhongTo(double k) {
    x = x * k;
    y = y * k;
}

// Thu nhỏ điểm
void cDiem::ThuNho(double k) {
    if (k != 0) {
        x = x / k;
        y = y / k;
    }
}

// Tính khoảng cách giữa hai điểm
double cDiem::KhoangCach(cDiem d) {
    return sqrt((x - d.x)*(x - d.x) + (y - d.y)*(y - d.y));
}
