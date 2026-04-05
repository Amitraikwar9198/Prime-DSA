#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the Two Number : ";
    cin>>a>>b;
     cout << "\nBefore swapping: a = " << a << ", b = " << b << endl;
    c=a;
    a=b;
    b=c;
    
    cout<<"Swap Number : "<<c;
    return 0;
}