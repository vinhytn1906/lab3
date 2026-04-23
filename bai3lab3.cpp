#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// ================== LỚP PHÂN SỐ ==================
class PhanSo{
private:
    int tu, mau;

    int gcd(int a, int b){
        if(b==0) return abs(a);
        return gcd(b, a%b);
    }

public:
    // Constructor
    PhanSo(int t=0, int m=1){
        tu = t;
        mau = (m==0)?1:m;
        rutGon();
    }

    void input(){
        cin >> tu >> mau;
        if(mau==0) mau=1;
        rutGon();
    }

    void output(){
        cout << tu << "/" << mau;
    }

    double value() const{
        return (double)tu/mau;
    }

    void rutGon(){
        int g = gcd(tu,mau);
        tu/=g; mau/=g;
        if(mau<0){
            tu=-tu;
            mau=-mau;
        }
    }

    int getTu(){ return tu; }

    // So sánh
    bool operator > (PhanSo other){
        return value() > other.value();
    }

    bool operator < (PhanSo other){
        return value() < other.value();
    }

    // Cộng
    PhanSo operator + (PhanSo other){
        return PhanSo(tu*other.mau + other.tu*mau, mau*other.mau);
    }
};

// ================== LỚP DANH SÁCH ==================
class DSPhanSo{
private:
    PhanSo a[100];
    int n;

    bool isPrime(int x){
        if(x<2) return false;
        for(int i=2;i<=sqrt(x);i++)
            if(x%i==0) return false;
        return true;
    }

public:
    void input(){
        cout<<"Nhap so phan so n: ";
        cin>>n;
        for(int i=0;i<n;i++){
            cout<<"Phan so "<<i+1<<": ";
            a[i].input();
        }
    }

    void output(){
        cout<<"Danh sach: ";
        for(int i=0;i<n;i++){
            a[i].output();
            cout<<" ";
        }
        cout<<endl;
    }

    // ===== Tổng =====
    PhanSo tong(){
        PhanSo s(0,1);
        for(int i=0;i<n;i++)
            s = s + a[i];
        return s;
    }

    // ===== Max =====
    PhanSo max(){
        PhanSo mx = a[0];
        for(int i=1;i<n;i++)
            if(a[i] > mx)
                mx = a[i];
        return mx;
    }

    // ===== Min =====
    PhanSo min(){
        PhanSo mn = a[0];
        for(int i=1;i<n;i++)
            if(a[i] < mn)
                mn = a[i];
        return mn;
    }

    // ===== Tử nguyên tố lớn nhất =====
    PhanSo tuNguyenToMax(){
        PhanSo res;
        int best = -1;

        for(int i=0;i<n;i++){
            int t = a[i].getTu();
            if(isPrime(t) && t > best){
                best = t;
                res = a[i];
            }
        }
        return res;
    }

    // ===== Sort tăng =====
    void sortTang(){
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i] > a[j])
                    swap(a[i],a[j]);
    }

    // ===== Sort giảm =====
    void sortGiam(){
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i] < a[j])
                    swap(a[i],a[j]);
    }
};

// ================== MAIN ==================
int main(){
    DSPhanSo ds;

    ds.input();

    cout<<"\n--- Danh sach ban dau ---\n";
    ds.output();

    cout<<"Tong: ";
    ds.tong().output();
    cout<<endl;

    cout<<"Max: ";
    ds.max().output();
    cout<<endl;

    cout<<"Min: ";
    ds.min().output();
    cout<<endl;

    cout<<"Phan so co tu nguyen to lon nhat: ";
    ds.tuNguyenToMax().output();
    cout<<endl;

    ds.sortTang();
    cout<<"\n--- Sap xep tang ---\n";
    ds.output();

    ds.sortGiam();
    cout<<"\n--- Sap xep giam ---\n";
    ds.output();

    return 0;
}