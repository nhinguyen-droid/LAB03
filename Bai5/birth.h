#ifndef BIRTH_H
#define BIRTH_H

#include <iostream>
using namespace std;

class cBirth {
private:
    int ngay, thang, nam; // Tính đóng gói: Giấu dữ liệu

public:
    cBirth();
    cBirth(int d, int m, int y);
    
    void Nhap();
    void Xuat();
    
    // Getter để lấy năm sinh phục vụ việc tính tuổi
    // Get để truy cập vào thuộc tính private
    int GetNam();
};

#endif
