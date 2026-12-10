#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int q;
    double p;
    cout<<"Nhap so luong q (tu 1 den 100): ";
    cin>>q;
    cout<<"Nhap don gia p: ";
    cin>>p;
    double S = q * p;
    double VAT = 0.08 * S;
    double T = S + VAT;
    cout<<fixed<<setprecision(2);
    cout<<"S = "<<S<<endl;
    cout<<"VAT = "<<VAT<<endl;
    cout<<"T = "<<T<<endl;
    return 0;
}