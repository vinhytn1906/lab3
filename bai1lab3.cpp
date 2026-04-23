#include <iostream>
#include <cmath>

using namespace std;

struct Diem {
    float x, y;
};

class cTamGiac {
private:
    Diem A, B, C;

    // Hàm tính độ dài cạnh
    float khoangCach(Diem p1, Diem p2) {
        return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
    }

public:
    // Constructor mặc định
    cTamGiac() {
        A = {0, 0}; B = {0, 1}; C = {1, 0};
    }

    void nhap() {
        cout << "Nhap toa do dinh A (x y): "; cin >> A.x >> A.y;
        cout << "Nhap toa do dinh B (x y): "; cin >> B.x >> B.y;
        cout << "Nhap toa do dinh C (x y): "; cin >> C.x >> C.y;
    }

    void xuat() {
        cout << "Tam giac tao boi 3 diem: "
            << "A(" << A.x << ", " << A.y << "), "
            << "B(" << B.x << ", " << B.y << "), "
            << "C(" << C.x << ", " << C.y << ")\n";
    }

    bool hopLe() {
        float a = khoangCach(B, C);
        float b = khoangCach(A, C);
        float c = khoangCach(A, B);
        return (a + b > c && a + c > b && b + c > a);
    }

    void kiemTraLoai() {
        if (!hopLe()) {
            cout << "Khong phai tam giac hop le!\n";
            return;
        }
        float a = khoangCach(B, C), b = khoangCach(A, C), c = khoangCach(A, B);
        
        // Sai số cho số thực
        const float saiso = 0.001; 
        
        bool vuong = (abs(a*a + b*b - c*c) < saiso || abs(a*a + c*c - b*b) < saiso || abs(b*b + c*c - a*a) < saiso);
        bool can = (abs(a-b) < saiso || abs(a-c) < saiso || abs(b-c) < saiso);
        bool deu = (abs(a-b) < saiso && abs(a-c) < saiso); 

        if (deu) cout << "Day la tam giac deu.\n";
        else if (vuong && can) cout << "Day la tam giac vuong can.\n";
        else if (vuong) cout << "Day la tam giac vuong.\n";
        else if (can) cout << "Day la tam giac can.\n";
        else cout << "Day la tam giac thuong.\n";
    }

    float chuVi() {
        if(!hopLe()) return 0;
        return khoangCach(B, C) + khoangCach(A, C) + khoangCach(A, B);
    }

    float dienTich() {
        if(!hopLe()) return 0;
        float p = chuVi() / 2;
        float a = khoangCach(B, C), b = khoangCach(A, C), c = khoangCach(A, B);
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }

    void tinhTien(float dx, float dy) {
        A.x += dx; A.y += dy;
        B.x += dx; B.y += dy;
        C.x += dx; C.y += dy;
    }

    void thuNho(float k) {
        if(k == 0) return;
        A.x /= k; A.y /= k;
        B.x /= k; B.y /= k;
        C.x /= k; C.y /= k;
    }
    
    void phongTo(float k) {
        A.x *= k; A.y *= k;
        B.x *= k; B.y *= k;
        C.x *= k; C.y *= k;
    }
};

int main() {
    cTamGiac tg;
    cout << "--- BAI 1: LOP TAM GIAC ---\n";
    tg.nhap();
    tg.xuat();
    tg.kiemTraLoai();
    cout << "Chu vi: " << tg.chuVi() << "\n";
    cout << "Dien tich: " << tg.dienTich() << "\n";
    
    cout << "\nTinh tien tam giac di (2, 3):\n";
    tg.tinhTien(2, 3);
    tg.xuat();
    
    return 0;
}