#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    if(n>0){
        cout<<"this is a positive Number : "<<n;

    }else if(n<0){
        cout<<"This is a negative number : "<<n;

    }else{
        cout<<"Zero : "<<n;
    }
    return 0;
}