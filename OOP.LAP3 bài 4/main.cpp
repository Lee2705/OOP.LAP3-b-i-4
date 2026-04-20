#include "cArray.h"

int main() {
    cArray arr;

    arr.Nhap();

    cout << "\nMang ban dau: ";
    arr.Xuat();

    int x;
    cout << "\nNhap x can dem: ";
    cin >> x;

    cout << "So lan xuat hien: " << arr.DemX(x);

    cout << "\nMang tang dan? ";
    if (arr.TangDan())
        cout << "Co";
    else
        cout << "Khong";

    cout << "\nSo le nho nhat: " << arr.LeNhoNhat();
    cout << "\nSNT lon nhat: " << arr.SNTLonNhat();

    arr.SapXepTang();
    cout << "\nSau sap xep tang: ";
    arr.Xuat();

    arr.SapXepGiam();
    cout << "\nSau sap xep giam: ";
    arr.Xuat();

    return 0;
}