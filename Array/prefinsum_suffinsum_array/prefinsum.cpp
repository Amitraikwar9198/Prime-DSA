#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n; i++){
        cin>>arr[i];
    }
    for(int i=0 ; i<n; i++){
        cout<<arr[i];
    }
    cout<<endl;
    vector<int>ps(n);
    ps[0]=arr[0];
    for(int i=1; i<n; i++){
        ps[i]=ps[i-1]+arr[i];
        cout<<ps[i]<<" ";
    }
    cout<<endl;
    return 0;
}