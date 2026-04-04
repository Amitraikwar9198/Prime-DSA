#include<iostream>
using namespace std;
int main(){
    int n;
    int sum=0;
    float avg;
    cout<<"Enter the number : " ;
    cin>>n;
    for(int i=0; i<=n; i++){
        sum=sum+i;

    }
    avg=sum/n;
    cout<<"Sum : "<<sum<<endl<<"Avg : "<<avg;
    return 0;
}