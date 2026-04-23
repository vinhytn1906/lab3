#include <iostream>
#include <cmath>
using namespace std;

// ================== LỚP ĐA THỨC ==================
class cDaThuc{
private:
    int a[100]; // hệ số
    int n;      // bậc

public:
    // ===== Nhập =====
    void input(){
        cout<<"Nhap bac n: ";
        cin>>n;

        for(int i=0;i<=n;i++){
            cout<<"He so a["<<i<<"] = ";
            cin>>a[i];
        }
    }

    // ===== Xuất =====
    void output(){
        cout<<"P(x) = ";
        for(int i=n;i>=0;i--){
            if(a[i]==0) continue;

            if(i!=n && a[i]>0) cout<<"+";

            if(i==0) cout<<a[i];
            else if(i==1) cout<<a[i]<<"x";
            else cout<<a[i]<<"x^"<<i;
        }
        cout<<endl;
    }

    // ===== Tính giá trị =====
    int value(int x){
        int s=0;
        for(int i=0;i<=n;i++)
            s += a[i]*pow(x,i);
        return s;
    }

    // ===== Cộng =====
    cDaThuc operator + (cDaThuc other){
        cDaThuc res;
        res.n = max(n, other.n);

        for(int i=0;i<=res.n;i++){
            int v1 = (i<=n)?a[i]:0;
            int v2 = (i<=other.n)?other.a[i]:0;
            res.a[i] = v1 + v2;
        }
        return res;
    }

    // ===== Đạo hàm =====
    cDaThuc daoHam(){
        cDaThuc res;
        res.n = n-1;

        for(int i=1;i<=n;i++)
            res.a[i-1] = a[i]*i;

        return res;
    }
};

// ================== MAIN ==================
int main(){
    cDaThuc P, Q;

    cout<<"--- Nhap da thuc P ---\n";
    P.input();

    cout<<"--- Nhap da thuc Q ---\n";
    Q.input();

    cout<<"\nP(x) = "; P.output();
    cout<<"Q(x) = "; Q.output();

    int x;
    cout<<"\nNhap x: ";
    cin>>x;

    cout<<"P("<<x<<") = "<<P.value(x)<<endl;
    cout<<"Q("<<x<<") = "<<Q.value(x)<<endl;

    cDaThuc S = P + Q;
    cout<<"\nP + Q = ";
    S.output();

    cout<<"\nDao ham P'(x) = ";
    P.daoHam().output();

    return 0;
}