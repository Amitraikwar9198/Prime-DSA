#include<iostream>
using namespace std;
int main(){
    float pr, dis, discount;
    cout<<"Enter the price : ";
    cin>>pr;
    cout<<"Enter number of discout : ";
    cin>>dis;
    discount= pr - (pr*dis)/100;
    cout<<pr<<"percentage of : " <<discount;

    return 0;
}