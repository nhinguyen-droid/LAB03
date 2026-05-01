#include "dagiac.h"

// Khởi tạo
cDaGiac::cDaGiac() {
    n = 0;
    ds = NULL;
}

// Giải phóng bộ nhớ
cDaGiac::~cDaGiac() {
    if (ds != NULL) {
        delete[] ds;
    }
}

// Nhập đa giác
void cDaGiac::Nhap() {
    cout << "Nhap so dinh: ";
    cin >> n;

    while (n < 3) {
        cout << "Da giac phai >= 3 dinh. Nhap lai: ";
        cin >> n;
    }

    ds = new cDiem[n];

    for (int i = 0; i < n; i++) {
        cout << "Nhap diem thu " << i + 1 << ":\n";
        ds[i].Nhap();
    }
}

// Xuất đa giác
void cDaGiac::Xuat() {
    cout << "Da giac co " << n << " dinh:\n";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
        cout << " ";
    }
    cout << endl;
}

// Tính chu vi
double cDaGiac::ChuVi() {
    double cv = 0;

    for (int i = 0; i < n - 1; i++) {
        cv = cv + ds[i].KhoangCach(ds[i + 1]);
    }

    cv = cv + ds[n - 1].KhoangCach(ds[0]);

    return cv;
}

// Tịnh tiến
void cDaGiac::TinhTien(double dx, double dy) {
    for (int i = 0; i < n; i++) {
        ds[i].TinhTien(dx, dy);
    }
}

// Quay
void cDaGiac::Quay(double goc) {
    for (int i = 0; i < n; i++) {
        ds[i].Quay(goc);
    }
}

// Phóng to
void cDaGiac::PhongTo(double k) {
    for (int i = 0; i < n; i++) {
        ds[i].PhongTo(k);
    }
}

// Thu nhỏ
void cDaGiac::ThuNho(double k) {
    for (int i = 0; i < n; i++) {
        ds[i].ThuNho(k);
    }
}
