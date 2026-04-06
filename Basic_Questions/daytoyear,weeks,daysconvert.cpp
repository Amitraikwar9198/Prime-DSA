#include<iostream>
using namespace std;
int main(){
    int days;
    float y, w,d;
    cout<<"Enter the Days : ";
    cin>>days;
    y=days/365;
    w=days/7;
    d=days/1;
    cout<<days<<" To "<<y<<" Years"<<endl;
    cout<<days<<" To "<<w<<" Weeks"<<endl;
    cout<<days<<" To "<<d<<" Days"<<endl;


    return 0;
}