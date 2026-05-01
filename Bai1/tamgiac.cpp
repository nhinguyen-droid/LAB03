#include "tamgiac.h"
cTamGiac::cTamGiac() {
    // Khởi tạo mặc định thành tam giác vuông cân tại (0,0) để tránh dữ liệu rác
    A = cDiem(0, 0);
    B = cDiem(1, 0);
    C = cDiem(0, 1);
}
// Nhập tam giác
void cTamGiac::Nhap() {
    cout << "Nhap diem A:\n";
    A.Nhap();
    cout << "Nhap diem B:\n";
    B.Nhap();
    cout << "Nhap diem C:\n";
    C.Nhap();
}

// Xuất tam giác
void cTamGiac::Xuat() {
    cout << "A"; A.Xuat();
    cout << " B"; B.Xuat();
    cout << " C"; C.Xuat();
    cout << endl;
}

// Kiểm tra tính hợp lệ
bool cTamGiac::HopLe() {
    double AB = A.KhoangCach(B);
    double BC = B.KhoangCach(C);
    double CA = C.KhoangCach(A);

    if (AB + BC > CA && AB + CA > BC && BC + CA > AB) {
        return true;
    }
    return false;
}

// Chu vi
double cTamGiac::ChuVi() {
    double AB = A.KhoangCach(B);
    double BC = B.KhoangCach(C);
    double CA = C.KhoangCach(A);
    return AB + BC + CA;
}

// Diện tích (Heron)
double cTamGiac::DienTich() {
    double AB = A.KhoangCach(B);
    double BC = B.KhoangCach(C);
    double CA = C.KhoangCach(A);

    double p = (AB + BC + CA) / 2;
    return sqrt(p * (p - AB) * (p - BC) * (p - CA));
}

// Kiểm tra loại tam giác
void cTamGiac::KiemTraLoai() {
    double AB = A.KhoangCach(B);
    double BC = B.KhoangCach(C);
    double CA = C.KhoangCach(A);

    if (AB == BC && BC == CA) {
        cout << "Tam giac deu\n";
    }
    else {
        if (AB == BC || BC == CA || CA == AB) {
            cout << "Tam giac can\n";
        }

        if (AB*AB + BC*BC == CA*CA ||
            AB*AB + CA*CA == BC*BC ||
            BC*BC + CA*CA == AB*AB) {
            cout << "Tam giac vuong\n";
        }

        if (!(AB == BC || BC == CA || CA == AB) &&
            !(AB*AB + BC*BC == CA*CA ||
              AB*AB + CA*CA == BC*BC ||
              BC*BC + CA*CA == AB*AB)) {
            cout << "Tam giac thuong\n";
        }
    }
}

// Tịnh tiến
void cTamGiac::TinhTien(double dx, double dy) {
    A.TinhTien(dx, dy);
    B.TinhTien(dx, dy);
    C.TinhTien(dx, dy);
}

// Quay
void cTamGiac::Quay(double goc) {
    A.Quay(goc);
    B.Quay(goc);
    C.Quay(goc);
}

// Phóng to
void cTamGiac::PhongTo(double k) {
    A.PhongTo(k);
    B.PhongTo(k);
    C.PhongTo(k);
}

// Thu nhỏ
void cTamGiac::ThuNho(double k) {
    A.ThuNho(k);
    B.ThuNho(k);
    C.ThuNho(k);
}
