#include <iostream>
#include <string>

using namespace std;

class HocSinh {

private:
    string hoTen;
    float diemToan, diemVan;

public:
    void nhap() {
        cout << "Nhap ho ten: "; getline(cin, hoTen);
        cout << "Nhap diem Toan: "; cin >> diemToan;
        cout << "Nhap diem Van: "; cin >> diemVan;
        cin.ignore();
    }

    float tinhDTB() {
        return (diemToan + diemVan) / 2;
    }

    //Hàm xếp loại bao gồm có Giỏi, Khá, Trung Bình và Yếu
    string xepLoai() {
        float dtb = tinhDTB();
        if (dtb >= 8) return "Gioi";
        if (dtb >= 6.5) return "Kha";
        if (dtb >= 5) return "Trung binh";
        return "Yeu";
    }

    void xuat() {
        cout << "\n--- Ket qua ---" << endl;
        cout << "Hoc sinh: " << hoTen << endl;
        cout << "Diem TB: " << tinhDTB() << endl;
        cout << "Xep loai: " << xepLoai() << endl;
    }
};

int main() {
    HocSinh hs;
    hs.nhap();
    hs.xuat();
    return 0;
}