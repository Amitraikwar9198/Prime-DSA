#include <iostream>
using namespace std;
int main()
{
    int n, count=0;
    cin >> n;

    for(int i=1; i<=n; i++)
    {
        n = n / 10;
        count = count + 1;
    }
    cout << count;
    return 0;
}