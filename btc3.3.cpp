#include <iostream>
#include <cmath>

using namespace std;

class Diem {
public:
    float x, y;
    void nhap(string tenDiem) {
        cout << "Nhap toa do " << tenDiem << " (x, y): ";
        cin >> x >> y;
    }
};

//class KhoangCach có lớp tĩnh để dễ dàng sử dụng hơn.
class KhoangCach {
public:
    static float tinh(Diem a, Diem b) {
        return sqrt(pow(b.x - a.x, 2) + pow(b.y - a.y, 2));
    }
};

int main() {

    Diem A, B;
    A.nhap("diem 1");
    B.nhap("diem 2");
    cout << "Khoang cach giua 2 diem la: " << KhoangCach::tinh(A, B) << endl;
    return 0;
}