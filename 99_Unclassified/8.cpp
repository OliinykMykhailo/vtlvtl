#include <iostream>
using namespace std;
int main()
{
    int x1, x2, x3;
    cin >> x1 >> x2 >> x3;
    if((x1+x2+x3)%2!=0)
        cout << (x1+x2+x3+1)/2;
    else
    cout << (x1+x2+x3)/2;
    return 0;
}
