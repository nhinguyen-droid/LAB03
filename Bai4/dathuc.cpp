#include "dathuc.h"

cDaThuc::cDaThuc() {
    n = 0;
    a = NULL;
}

// Tạo vùng nhớ mới và chép dữ liệu sang
cDaThuc::cDaThuc(const cDaThuc& other) {
    n = other.n;
    a = new double[n + 1];
    for (int i = 0; i <= n; i++) {
        a[i] = other.a[i];
    }
}

// Toán tử gán để xử lý các câu lệnh như: tong = p.Cong(q)
cDaThuc& cDaThuc::operator=(const cDaThuc& other) {
    if (this != &other) {
        if (a != NULL) {
            delete[] a;
        }
        n = other.n;
        a = new double[n + 1];
        for (int i = 0; i <= n; i++) {
            a[i] = other.a[i];
        }
    }
    return *this;
}

cDaThuc::~cDaThuc() {
    if (a != NULL) {
        delete[] a;
    }
}

void cDaThuc::Nhap() {
    if (a != NULL) {
        delete[] a;
        a = NULL;
    }

    cout << "Nhap bac da thuc: ";
    cin >> n;
    while (n < 0) {
        cout << "Nhap lai >= 0: ";
        cin >> n;
    }

    a = new double[n + 1];
    for (int i = 0; i <= n; i++) {
        cout << "He so bac " << i << ": ";
        cin >> a[i];
    }
}

void cDaThuc::Xuat() {
    bool checkFirst = true;
    for (int i = n; i >= 0; i--) {
        if (a[i] == 0) continue;
        
        if (!checkFirst && a[i] > 0) cout << " + ";
        else if (a[i] < 0) cout << " - ";

        double absoluteVal = a[i];
        if (a[i] < 0) absoluteVal = -a[i];

        cout << absoluteVal;
        if (i > 0) cout << "x^" << i;
        checkFirst = false;
    }
    if (checkFirst) cout << "0";
    cout << endl;
}

double cDaThuc::TinhGiaTri(double x) {
    double kq = 0;
    for (int i = 0; i <= n; i++) {
        double mu = 1;
        for (int j = 0; j < i; j++) mu *= x;
        kq += a[i] * mu;
    }
    return kq;
}

cDaThuc cDaThuc::Cong(cDaThuc b) {
    cDaThuc kq;
    if (n > b.n) kq.n = n;
    else kq.n = b.n;

    kq.a = new double[kq.n + 1];

    for (int i = 0; i <= kq.n; i++) {
        double hs1 = 0;
        double hs2 = 0;

        if (i <= n) hs1 = a[i];
        if (i <= b.n) hs2 = b.a[i];

        kq.a[i] = hs1 + hs2;
    }
    return kq;
}

cDaThuc cDaThuc::Tru(cDaThuc b) {
    cDaThuc kq;
    if (n > b.n) kq.n = n;
    else kq.n = b.n;

    kq.a = new double[kq.n + 1];

    for (int i = 0; i <= kq.n; i++) {
        double hs1 = 0;
        double hs2 = 0;

        if (i <= n) hs1 = a[i];
        if (i <= b.n) hs2 = b.a[i];

        kq.a[i] = hs1 - hs2;
    }
    return kq;
}
