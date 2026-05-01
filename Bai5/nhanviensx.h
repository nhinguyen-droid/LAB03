#ifndef NHANVIENSX_H
#define NHANVIENSX_H

#include "birth.h"
#include <string>
#include <iostream>

using namespace std;

class cNhanVienSX {
private:
    string ma, ten;
    cBirth ngaySinh; 
    int soSP;
    double donGia;

public:
    cNhanVienSX();
    
    // Các Getter để truy cập vào các thuộc tính
    double getLuong(); // So sánh lương
    int getTuoi(); // Tuổi cao nhất
    string getHoTen(); // Lấy người có lương thấp nhất, tuổi cao nhất
    
    // Các Setter để chỉnh sửa dữ liệu
    // Mã, tên, ngày sinh thường không thay đổi => không sử dụng set để chỉnh sửa dữ liệu
    // Số sản phầm và đơn giá thường biến động => cần được truy cập vào để chỉnh sửa
    void setSoSP(int s);
    void setDonGia(double d);
    
    void Nhap();
    void Xuat();
    
    double TinhLuong();
    int TinhTuoi(); 
};

#endif