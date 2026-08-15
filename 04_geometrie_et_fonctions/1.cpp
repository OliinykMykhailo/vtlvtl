#include <iostream>
using namespace std;

int min(int a, int b)
{
    if(a <= b)
        return a;
    else
        return b;
}
int min4(int a, int b, int c, int d)
{
    if(min(a, b) <= min(c, d))
        return min(a, b);
    else
        return min(c, d);
}

int main() {
  int n[4];    cin >> n[0] >> n[1] >> n[2] >> n[3];
    cout << min4(n[0], n[1], n[2], n[3]);
  return 0;
}
