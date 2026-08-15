#include <iostream>
using namespace std;
int main()
{
    int a, b, n;
    cin >> a >> b >> n;
    b*=n; a*=n;
        a += b/100;
        b = b%100;
    cout << a << " " << b;
    return 0;
}
