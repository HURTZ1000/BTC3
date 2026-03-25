#include <iostream>
#include <string>

using namespace std;

class cHocSinh {
private:
    string ma, hoTen, gioiTinh;
    int namSinh;
    float diemTB;

public:

    void nhap() {
        cout << "Nhap ma HS: "; getline(cin, ma);
        cout << "Nhap ho ten: "; getline(cin, hoTen);
        cout << "Nhap gioi tinh: "; getline(cin, gioiTinh);
        cout << "Nhap nam sinh: "; cin >> namSinh;
        cout << "Nhap diem TB: "; cin >> diemTB;
        cin.ignore();
    }

    void xuat() {
        cout << hoTen << " (Ma: " << ma << ", Diem TB: " << diemTB << ", Nam sinh: " << namSinh << ")";
    }

    float getDiemTB() { return diemTB; }
    int getNamSinh() { return namSinh; }
    string getHoTen() { return hoTen; }
};

int main() {

    cHocSinh hs1, hs2;
    cout << "--- Nhap thong tin hoc sinh 1 ---" << endl;
    hs1.nhap();
    cout << "--- Nhap thong tin hoc sinh 2 ---" << endl;
    hs2.nhap();

    // So sanh diem trung binh
    cout << "\nKet qua so sanh:" << endl;

    if (hs1.getDiemTB() > hs2.getDiemTB())
        cout << "+ Hoc sinh co diem TB cao hon la: " << hs1.getHoTen() << endl;

    else if (hs1.getDiemTB() < hs2.getDiemTB())
        cout << "+ Hoc sinh co diem TB cao hon la: " << hs2.getHoTen() << endl;

    else
        cout << "+ Hai hoc sinh co diem TB bang nhau." << endl;

    // So sanh tuoi (Nam sinh lon hon thi tuoi nho hon)

    if (hs1.getNamSinh() > hs2.getNamSinh())
        cout << "+ Hoc sinh co tuoi nho hon la: " << hs1.getHoTen() << endl;

    else if (hs1.getNamSinh() < hs2.getNamSinh())
        cout << "+ Hoc sinh co tuoi nho hon la: " << hs2.getHoTen() << endl;
        
    else
        cout << "+ Hai hoc sinh bang tuoi nhau." << endl;

    return 0;
}