#include<iostream>
using namespace std;
int main(){
    int a,b,d;
    char c;
    cin>>a>>b>>c;
    if(c=='+'){
        d=a+b;
    }
    else if(c=='-'){
        d=a-b;
    }
    else if(c=='/'){
        d=a/b;
    }
    else if(c=='*'){
        d=a*b;
    }
    else if(c=='%'){
        d=a%b;
    }
    cout<<a<<c<<b<<" : "<<d;
}
