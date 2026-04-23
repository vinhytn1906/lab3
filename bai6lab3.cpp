#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ================== CLASS CANDIDATE ==================
class cCandidate{
private:
    string ma, ten;
    int ngay, thang, nam;
    float toan, van, anh;

public:
    // ===== Nhập =====
    void input(){
        cout<<"Ma: ";
        cin>>ma;
        cin.ignore();

        cout<<"Ten: ";
        getline(cin, ten);

        cout<<"Ngay sinh (d m y): ";
        cin>>ngay>>thang>>nam;

        cout<<"Diem Toan Van Anh: ";
        cin>>toan>>van>>anh;
    }

    // ===== Xuất =====
    void output(){
        cout<<ma<<" | "<<ten<<" | ";
        cout<<ngay<<"/"<<thang<<"/"<<nam<<" | ";
        cout<<"Tong: "<<tongDiem()<<endl;
    }

    // ===== Tổng điểm =====
    float tongDiem(){
        return toan + van + anh;
    }
};

// ================== CLASS LIST ==================
class cListCandidate{
private:
    cCandidate a[100];
    int n;

public:
    // ===== Nhập =====
    void input(){
        cout<<"Nhap so thi sinh n: ";
        cin>>n;
        for(int i=0;i<n;i++){
            cout<<"\nThi sinh "<<i+1<<":\n";
            a[i].input();
        }
    }

    // ===== Xuất =====
    void output(){
        cout<<"\n--- Danh sach thi sinh ---\n";
        for(int i=0;i<n;i++)
            a[i].output();
    }

    // ===== Tổng > 15 =====
    void lonHon15(){
        cout<<"\n--- Thi sinh tong > 15 ---\n";
        for(int i=0;i<n;i++)
            if(a[i].tongDiem() > 15)
                a[i].output();
    }

    // ===== Max =====
    void maxScore(){
        int idx = 0;
        for(int i=1;i<n;i++)
            if(a[i].tongDiem() > a[idx].tongDiem())
                idx = i;

        cout<<"\n--- Thi sinh diem cao nhat ---\n";
        a[idx].output();
    }

    // ===== Sort giảm =====
    void sortDesc(){
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i].tongDiem() < a[j].tongDiem())
                    swap(a[i],a[j]);
    }
};

// ================== MAIN ==================
int main(){
    cListCandidate ds;

    ds.input();

    ds.output();

    ds.lonHon15();

    ds.maxScore();

    ds.sortDesc();
    cout<<"\n--- Sap xep giam theo tong diem ---\n";
    ds.output();

    return 0;
}