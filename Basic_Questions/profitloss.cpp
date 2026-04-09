#include<iostream>
using namespace std;
int main(){
    int sp, cp,profit, loss;
    cout<<"Enter the current price : ";
    cin>>cp;
    cout<<"Enter the selling price : ";
    cin>>sp;
if (sp > cp) {
        profit = sp - cp;
        cout << "Profit = " << profit << endl;
    }
    else if (cp > sp) {
        loss = cp - sp;
        cout << "Loss = " << loss << endl;
    }
    else {
        cout << "No Profit, No Loss" << endl;
    }

    return 0;

}