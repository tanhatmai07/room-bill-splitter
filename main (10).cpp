//chia tiền điện nước
#include<iostream>
using namespace std;
int main(){
    int n;int ngay[100]; double tongtien=0; 
    cout<<"Nhập số người trong phòng: ";cin>>n;
    cout<<"Nhập thời gian ở của từng người: "<<endl;
    for(int i=0;i<n;i++){
        cout<<"Người thứ "<<i+1<<":";cin>>ngay[i];
    }
    cout<<"Nhập tổng tiền điện nước: "; cin>>tongtien;
    int tongNgay=0;
    for(int i=0;i<n;i++){
        tongNgay+=ngay[i];
    }
    cout<<"Số tiền mỗi người phải trả là: "<<endl;
    for(int i=0;i<n;i++){
        cout<<"Người thứ "<<i+1<<": "<<(ngay[i]*1.0/tongNgay)*tongtien<<endl; 
    }
    return 0;
}