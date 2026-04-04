#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the first Number : ";
    cin>>a;
    cout<<"Enter the second number : ";
    cin>>b;
    if(a>b){
        cout<<"Largest Number is : "<<a; 
    }
    else if(b>a){
        cout<<" Largest Number is : "<<b;
    }
    else{
        cout<<"Can not match the number";
    }
    return 0;
}