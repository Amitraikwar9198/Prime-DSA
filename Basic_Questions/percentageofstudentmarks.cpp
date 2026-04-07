#include<iostream>
using namespace std;
int main(){
    int m ,p, c,e,s;
    float per;
    cout<<"Enter the 5 subject names : ";
    cin>>m>>p>>c>>e>>s;
    per=(m+p+e+c+s)/5;
    cout<<"Percentage : "<<per<<"%";


    return 0;
}