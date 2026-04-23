#include <iostream>
#include <string>
using namespace std;

// ================== CLASS NHÂN VIÊN ==================
class cNhanVienVP{
private:
    string ma, ten;
    int ngay, thang, nam;
    double luong;

public:
    // ===== Constructor =====
    cNhanVienVP(string m="", string t="", int d=1,int th=1,int n=2000,double l=0){
        ma=m; ten=t; ngay=d; thang=th; nam=n; luong=l;
    }

    // ===== Nhập =====
    void input(){
        cout<<"Ma: ";
        cin>>ma;
        cin.ignore();

        cout<<"Ten: ";
        getline(cin, ten);

        cout<<"Ngay sinh (d m y): ";
        cin>>ngay>>thang>>nam;

        cout<<"Luong: ";
        cin>>luong;
    }

    // ===== Xuất =====
    void output(){
        cout<<ma<<" | "<<ten<<" | ";
        cout<<ngay<<"/"<<thang<<"/"<<nam<<" | ";
        cout<<"Luong: "<<luong<<endl;
    }

    double getLuong(){ return luong; }
    int getNam(){ return nam; }
};

// ================== CLASS DANH SÁCH ==================
class cListNV{
private:
    cNhanVienVP a[100];
    int n;

public:
    void input(){
        cout<<"Nhap so nhan vien n: ";
        cin>>n;

        for(int i=0;i<n;i++){
            cout<<"\nNhan vien "<<i+1<<":\n";
            a[i].input();
        }
    }

    void output(){
        cout<<"\n--- Danh sach nhan vien ---\n";
        for(int i=0;i<n;i++)
            a[i].output();
    }

    // ===== Lương cao nhất =====
    void maxLuong(){
        int idx=0;
        for(int i=1;i<n;i++)
            if(a[i].getLuong() > a[idx].getLuong())
                idx=i;

        cout<<"\n--- Nhan vien luong cao nhat ---\n";
        a[idx].output();
    }

    // ===== Tổng lương =====
    double tongLuong(){
        double s=0;
        for(int i=0;i<n;i++)
            s+=a[i].getLuong();
        return s;
    }

    // ===== Tuổi cao nhất =====
    void tuoiCaoNhat(){
        int idx=0;
        for(int i=1;i<n;i++)
            if(a[i].getNam() < a[idx].getNam()) // năm nhỏ hơn → già hơn
                idx=i;

        cout<<"\n--- Nhan vien lon tuoi nhat ---\n";
        a[idx].output();
    }

    // ===== Sort tăng theo lương =====
    void sortLuong(){
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i].getLuong() > a[j].getLuong())
                    swap(a[i],a[j]);
    }
};

// ================== MAIN ==================
int main(){
    cListNV ds;

    ds.input();

    ds.output();

    ds.maxLuong();

    cout<<"\nTong luong: "<<ds.tongLuong()<<endl;

    ds.tuoiCaoNhat();

    ds.sortLuong();
    cout<<"\n--- Sap xep tang theo luong ---\n";
    ds.output();

    return 0;
}