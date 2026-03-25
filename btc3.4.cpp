#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

class cArray {
private:
    int* a;    // Con trỏ quản lý mảng động
    int n;

public:
    //1. Constructor
    cArray(int size) {
        n = size;
        a = new int[n];

        srand(time(0));
        for (int i = 0; i < n; i++) {
            // Ngẫu nhiên trong khoảng từ -100 đến 100 để có số âm/dương
            a[i] = rand() % 201 - 100; 
        }
    }

    // Destructor
    ~cArray() {
        delete[] a;
    }

    //2. Xuất mảng
    void xuat() {
        cout << "Mang hien tai: ";
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }

    //3. Tìm số âm lớn nhất
    void timSoAmLonNhat() {
        int maxAm = -2147483648;
        bool check = false;

        for (int i = 0; i < n; i++) {
            if (a[i] < 0) {
                if (!check || a[i] > maxAm) {
                    maxAm = a[i];
                    check = true;
                }
            }
        }

        if (check) cout << "So am lon nhat: " << maxAm << endl;
        else cout << "Mang khong co so am." << endl;
    }

    //4. Đếm x
    int demX(int x) {
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] == x) count++;
        }
        return count;
    }

    //5. Kiểm tra mảng có giảm dần
    bool laGiamDan() {
        if (n <= 1) return true;

        for (int i = 0; i < n - 1; i++) {
            if (a[i] < a[i+1]) return false;
        }
        return true;
    }

    //6. Sắp xếp mảng tăng dần
    void sapXepTangDan() {

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (a[j] > a[j+1]) {
                    swap(a[j], a[j+1]);
                }
            }
        }
    }
};

int main() {
    int n, x;
    cout << "Nhap so luong phan tu n: ";
    cin >> n;

    cArray arr(n);
    arr.xuat();

    //Tìm số âm lớn nhất
    arr.timSoAmLonNhat();

    //Đếm số x
    cout << "Nhap so x: ";
    cin >> x;
    cout << "So lan xuat hien: " << arr.demX(x) << endl;

    //Kiểm tra giảm dần
    if (arr.laGiamDan()) cout << "Mang dang giam dan." << endl;
    else cout << "Mang KHONG giam dan." << endl;

    //Sắp xếp tăng dần
    arr.sapXepTangDan();
    arr.xuat();

    return 0;
}