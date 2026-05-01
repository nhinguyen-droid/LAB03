#include "nhanviensx.h"

cNhanVienSX::cNhanVienSX() {
    ma = "25521328"; 
    ten = "Nguyen Phuc Quynh Nhi";
    soSP = 0; 
    donGia = 0;
}

// Định nghĩa các Getter
double cNhanVienSX::getLuong() {
    return TinhLuong();
}

int cNhanVienSX::getTuoi() {
    return TinhTuoi();
}

string cNhanVienSX::getHoTen() {
    return ten;
}

// Định nghĩa các Setter
void cNhanVienSX::setSoSP(int s) {
    soSP = s;
}

void cNhanVienSX::setDonGia(double d) {
    donGia = d;
}

void cNhanVienSX::Nhap() {
    cin.ignore();
    cout << "Nhap ma NV: "; 
    getline(cin, ma);
    cout << "Nhap ho ten: "; 
    getline(cin, ten);
    cout << "Nhap ngay sinh:\n";
    ngaySinh.Nhap(); 
    cout << "Nhap so san pham: "; 
    cin >> soSP;
    cout << "Nhap don gia: "; 
    cin >> donGia;
}

void cNhanVienSX::Xuat() {
    cout << "Ma: " << ma << " | Ten: " << ten << " | Ngay sinh: ";
    ngaySinh.Xuat();
    cout << " | Luong: " << (long long)TinhLuong() << " | Tuoi: " << TinhTuoi() << endl;
}

double cNhanVienSX::TinhLuong() {
    return (double)soSP * donGia;
}

int cNhanVienSX::TinhTuoi() {
    // Sử dụng năm 2026 làm mốc 
    return 2026 - ngaySinh.GetNam();
}