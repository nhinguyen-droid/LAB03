#include "cArray.h"

// Hàm khởi tạo
cArray::cArray() {
    n = 0;
    a = NULL;
}

// Hàm hủy để giải phóng bộ nhớ
cArray::~cArray() {
    if (a != NULL) {
        delete[] a;
    }
}

void cArray::Nhap() {
    cout << "Nhap so phan tu: ";
    cin >> n;

    while (n <= 0) {
        cout << "Nhap lai n > 0: ";
        cin >> n;
    }

    a = new int[n];
         cout << "Nhap mang co " << n << " phan tu: " ;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

// Xuất mảng
void cArray::Xuat() {
    cout << "\nMang: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

// Đếm số lần xuất hiện của x
int cArray::DemX(int x) {
    int dem = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            dem = dem + 1;
        }
    }

    return dem;
}

// Kiểm tra mảng tăng dần
bool cArray::KiemTraTangDan() {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            return false;
        }
    }
    return true;
}

// Tìm số lẻ nhỏ nhất
int cArray::LeNhoNhat() {
    int found = 0;
    int minLe = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            if (found == 0) {
                minLe = a[i];
                found = 1;
            } else {
                if (a[i] < minLe) {
                    minLe = a[i];
                }
            }
        }
    }

    if (found == 0) {
        return -1;
    }

    return minLe;
}

// Kiểm tra là số nguyên tố
bool cArray::LaSoNguyenTo(int x) {
    if (x < 2) {
        return false;
    }

    for (int i = 2; i < x; i++) {
        if (x % i == 0) {
            return false;
        }
    }

    return true;
}

// Tìm số nguyên tố lớn nhất
int cArray::SNTLonNhat() {
    int found = 0;
    int maxSNT = 0;

    for (int i = 0; i < n; i++) {
        if (LaSoNguyenTo(a[i])) {
            if (found == 0) {
                maxSNT = a[i];
                found = 1;
            } else {
                if (a[i] > maxSNT) {
                    maxSNT = a[i];
                }
            }
        }
    }

    if (found == 0) {
        return -1;
    }

    return maxSNT;
}

// Sắp xếp tăng dần
void cArray::SapXepTang() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

// Sắp xếp giảm dần
void cArray::SapXepGiam() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
