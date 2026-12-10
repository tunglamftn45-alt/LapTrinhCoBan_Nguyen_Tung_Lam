#include<iostream>
using namespace std;
int main(){
    int a, b, c, h, ti, t; 
    double th;
    cout<<"Nhap 2 so nguyen: "<<endl;
    cin>>a>>b;
    t = a+b;
    h = a-b;
    ti = a*b;
    th = a/b;
    cout<<"Tong cua 2 so la: "<<t<<endl;
    cout<<"Hieu cua 2 so la: "<<h<<endl;
    cout<<"Tich cua 2 so la: "<<ti<<endl;
    cout<<"Thuong cua 2 so la: "<<th<<endl;
    return 0;
}