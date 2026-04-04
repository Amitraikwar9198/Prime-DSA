#include<iostream>
using namespace std;
int main(){
    int n;
    int fact=1;
    cout<<"Enter the Factorial number : ";
    cin>>n;
    for(int i=1; i<n; i++){
        fact=fact*i;
    }
    cout<<"The Factorial Number : "<<fact;
    return 0;

}