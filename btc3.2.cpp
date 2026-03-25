#include <iostream>
#define PI 3.14159

using namespace std;

class DuongTron {

private:
    float x, y; // Toạ độ tâm
    float r;    // Bán kính

public:

    void nhap() {
        cout << "Nhap toa do tam (x, y): "; cin >> x >> y;
        cout << "Nhap ban kinh r: "; cin >> r;
    }

    float tinhChuVi() { return 2 * PI * r; }
    float tinhDienTich() { return PI * r * r; }

    void xuat() {
        cout << "Chu vi: " << tinhChuVi() << endl;
        cout << "Dien tich: " << tinhDienTich() << endl;
    }
};

int main() {
    DuongTron dt;
    dt.nhap();
    dt.xuat();
    return 0;
}