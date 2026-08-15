#include <iostream>

using namespace std;

int main()
{
   float v,a,b;
   cin >> v >> a >> b;
   cout << (double)(((v*v)/(2*a))-((v*v)/(2*b)))/(v*v/10);
}
