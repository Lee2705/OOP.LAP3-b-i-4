#include "cArray.h"
#include <climits>
#include <cmath>

void cArray::Nhap() {
    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;

    a.resize(n);

    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

void cArray::Xuat() const {
    for (int x : a)
        cout << x << " ";
}

int cArray::DemX(int x) const {
    int dem = 0;

    for (int v : a)
        if (v == x) dem++;

    return dem;
}

bool cArray::TangDan() const {
    for (int i = 1; i < a.size(); i++) {
        if (a[i] < a[i - 1])
            return false;
    }
    return true;
}

int cArray::LeNhoNhat() const {
    int mn = INT_MAX;

    for (int x : a) {
        if (x % 2 != 0 && x < mn)
            mn = x;
    }

    return mn;
}

bool cArray::LaSoNguyenTo(int x) const {
    if (x < 2) return false;

    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0)
            return false;
    }

    return true;
}

int cArray::SNTLonNhat() const {
    int mx = -1;

    for (int x : a) {
        if (LaSoNguyenTo(x) && x > mx)
            mx = x;
    }

    return mx;
}

void cArray::SapXepTang() {
    for (int i = 0; i < a.size() - 1; i++) {
        for (int j = 0; j < a.size() - i - 1; j++) {
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);
        }
    }
}

void cArray::SapXepGiam() {
    for (int i = 0; i < a.size() - 1; i++) {
        for (int j = 0; j < a.size() - i - 1; j++) {
            if (a[j] < a[j + 1])
                swap(a[j], a[j + 1]);
        }
    }
}