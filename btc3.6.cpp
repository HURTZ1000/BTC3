#include <iostream>

using namespace std;

class SoPhuc {

private:
    float thuc, ao;

public:
    //Constructor
    SoPhuc(float r = 0, float i = 0) : thuc(r), ao(i) {}

    //Hàm set
    void setThuc(float r) { thuc = r; }
    void setAo(float i) { ao = i; }

    //Hàm get
    float getThuc() { return thuc; }
    float getAo() { return ao; }

    void nhap() {
        cout << "Nhap phan thuc: "; cin >> thuc;
        cout << "Nhap phan ao: "; cin >> ao;
    }

    void xuat() {
        cout << thuc << (ao >= 0 ? " + " : " - ") << abs(ao) << "i";
    }

    //Cong hai so phuc
    SoPhuc cong(SoPhuc b) {
        return SoPhuc(thuc + b.thuc, ao + b.ao);
    }

    //Nhan hai so phuc
    SoPhuc nhan(SoPhuc b) {
        float r = thuc * b.thuc - ao * b.ao;
        float i = thuc * b.ao + ao * b.thuc;
        return SoPhuc(r, i);
    }
    
    //Tru hai so phuc
    SoPhuc tru(SoPhuc b) {
        return SoPhuc(thuc - b.thuc, ao - b.ao);
    }

    //Chia hai so phuc
    SoPhuc chia(SoPhuc b) {
        float mauSo = b.thuc * b.thuc + b.ao * b.ao;

        if (mauSo == 0) {
            cout << "Loi: Khong the chia cho so phuc 0+0i" << endl;
            return SoPhuc(0, 0);
        }

        float r = (thuc * b.thuc + ao * b.ao) / mauSo;
        float i = (b.thuc * ao - thuc * b.ao) / mauSo;
        return SoPhuc(r, i);
    }
};

int main() {

    SoPhuc sp1, sp2, kq;

    cout << "Nhap so phuc A:" << endl;
    sp1.nhap();
    cout << "Nhap so phuc B:" << endl;
    sp2.nhap();

    cout << "\nSo phuc A: "; sp1.xuat();
    cout << "\nSo phuc B: "; sp2.xuat();

    kq = sp1.cong(sp2);
    cout << "\n\nKet qua A + B = "; kq.xuat();

    kq = sp1.nhan(sp2);
    cout << "\nKet qua A * B = "; kq.xuat();

    kq = sp1.tru(sp2);
    cout << "\nKet qua A - B = "; kq.xuat();
    
    kq = sp1.chia(sp2);
    cout << "\nKet qua A / B = "; kq.xuat();

    cout << endl;
    return 0;
}