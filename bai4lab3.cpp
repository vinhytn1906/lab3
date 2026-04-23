#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class cArray{
private:
    int a[100];
    int n;

    // kiểm tra số nguyên tố
    bool isPrime(int x){
        if(x < 2) return false;
        for(int i=2;i<=sqrt(x);i++)
            if(x % i == 0) return false;
        return true;
    }

public:
    // ===== Nhập =====
    void input(){
        cout<<"Nhap n: ";
        cin>>n;
        for(int i=0;i<n;i++){
            cout<<"a["<<i<<"] = ";
            cin>>a[i];
        }
    }

    // ===== Xuất =====
    void output(){
        cout<<"Mang: ";
        for(int i=0;i<n;i++)
            cout<<a[i]<<" ";
        cout<<endl;
    }

    // ===== Max =====
    int max(){
        int mx = a[0];
        for(int i=1;i<n;i++)
            if(a[i] > mx) mx = a[i];
        return mx;
    }

    // ===== Min =====
    int min(){
        int mn = a[0];
        for(int i=1;i<n;i++)
            if(a[i] < mn) mn = a[i];
        return mn;
    }

    // ===== Đếm x =====
    int countX(int x){
        int cnt = 0;
        for(int i=0;i<n;i++)
            if(a[i] == x) cnt++;
        return cnt;
    }

    // ===== Kiểm tra tăng =====
    bool isIncreasing(){
        for(int i=1;i<n;i++)
            if(a[i] < a[i-1]) return false;
        return true;
    }

    // ===== Số lẻ nhỏ nhất =====
    int minOdd(){
        int mn = 1e9;
        bool found = false;

        for(int i=0;i<n;i++){
            if(a[i] % 2 != 0){
                if(a[i] < mn){
                    mn = a[i];
                    found = true;
                }
            }
        }

        return found ? mn : -1;
    }

    // ===== Số nguyên tố lớn nhất =====
    int maxPrime(){
        int mx = -1;
        for(int i=0;i<n;i++){
            if(isPrime(a[i]) && a[i] > mx)
                mx = a[i];
        }
        return mx;
    }

    // ===== Sort tăng =====
    void sortAsc(){
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i] > a[j])
                    swap(a[i], a[j]);
    }

    // ===== Sort giảm =====
    void sortDesc(){
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i] < a[j])
                    swap(a[i], a[j]);
    }
};

// ================== MAIN ==================
int main(){
    cArray arr;

    arr.input();

    cout<<"\n--- Mang ban dau ---\n";
    arr.output();

    cout<<"Max: "<<arr.max()<<endl;
    cout<<"Min: "<<arr.min()<<endl;

    cout<<"Nhap x de dem: ";
    int x; cin>>x;
    cout<<"So lan xuat hien: "<<arr.countX(x)<<endl;

    cout<<"Mang tang dan? "<<(arr.isIncreasing()?"Yes":"No")<<endl;

    int mo = arr.minOdd();
    if(mo != -1)
        cout<<"So le nho nhat: "<<mo<<endl;
    else
        cout<<"Khong co so le\n";

    int mp = arr.maxPrime();
    if(mp != -1)
        cout<<"So nguyen to lon nhat: "<<mp<<endl;
    else
        cout<<"Khong co so nguyen to\n";

    arr.sortAsc();
    cout<<"\n--- Tang dan ---\n";
    arr.output();

    arr.sortDesc();
    cout<<"\n--- Giam dan ---\n";
    arr.output();

    return 0;
}