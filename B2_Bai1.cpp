#include<iostream> //Khai Báo Thư Viện Chuẩn
#include<iomanip>
using namespace std;
const float pi = 3.14; //Khai Báo Hằng Số Pi
int main(){
    double R, P, S; //Khai Báo Biến
    //2. Nhập dữ liệu đầu vào
    cout<<"Nhap R: ";
    cin>>R;
    //3. Triển khai thuật toán
    P = 2*pi*R;
    S = pi*R*R;
    //4. Xuất dữ liệu đầu ra
    cout<<"Chu vi la:"<<endl<<fixed<<setprecision(1)<<P;
    cout<<"\nDien tich la:"<<fixed<<setprecision(1)<<S;
    return 0;
}