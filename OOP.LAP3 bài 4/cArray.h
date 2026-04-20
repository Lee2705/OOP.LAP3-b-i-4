#pragma once
#include <iostream>
#include <vector>
using namespace std;

class cArray {
private:
    vector<int> a;

    bool LaSoNguyenTo(int x) const;

public:
    void Nhap();
    void Xuat() const;

    int DemX(int x) const;
    bool TangDan() const;

    int LeNhoNhat() const;
    int SNTLonNhat() const;

    void SapXepTang();
    void SapXepGiam();
};