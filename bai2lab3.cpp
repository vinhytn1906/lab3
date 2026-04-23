#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Diem{
public:
    double x,y;
};

class cDaGiac{
private:
    Diem a[100];
    int n;

    double dist(Diem p,Diem q){
        return sqrt(pow(p.x-q.x,2)+pow(p.y-q.y,2));
    }

public:
    void input(){
        cout<<"Nhap so dinh n: ";
        cin>>n;

        for(int i=0;i<n;i++){
            cout<<"Nhap dinh "<<i+1<<" (x y): ";
            cin>>a[i].x>>a[i].y;
        }
    }

    void output(){
        cout<<"Da giac: ";
        for(int i=0;i<n;i++){
            cout<<"("<<a[i].x<<", "<<a[i].y<<")";
            if(i<n-1) cout<<", ";
        }
        cout<<endl;
    }

    double chuVi(){
        double s=0;
        for(int i=0;i<n;i++)
            s+=dist(a[i],a[(i+1)%n]);
        return s;
    }

    double dienTich(){
        double s=0;
        for(int i=0;i<n;i++){
            int j=(i+1)%n;
            s+=a[i].x*a[j].y - a[j].x*a[i].y;
        }
        return abs(s)/2;
    }

    void tinhTien(double dx,double dy){
        for(int i=0;i<n;i++){
            a[i].x+=dx;
            a[i].y+=dy;
        }
    }

    void phongTo(double k){
        for(int i=0;i<n;i++){
            a[i].x*=k;
            a[i].y*=k;
        }
    }
};

int main(){
    cDaGiac dg;

    dg.input();

    cout<<"\n--- Thong tin ban dau ---\n";
    dg.output();

    cout<<fixed<<setprecision(4);
    cout<<"Chu vi: "<<dg.chuVi()<<endl;
    cout<<"Dien tich: "<<dg.dienTich()<<endl;

    // ===== Tịnh tiến =====
    cout<<"\nTinh tien da giac di (2, 3):\n";
    dg.tinhTien(2,3);
    dg.output();

    // ===== Phóng to =====
    cout<<"\nPhong to da giac (k = 2):\n";
    dg.phongTo(2);
    dg.output();

    // ===== Thu nhỏ =====
    cout<<"\nThu nho da giac (k = 0.5):\n";
    dg.phongTo(0.5);
    dg.output();

    return 0;
}