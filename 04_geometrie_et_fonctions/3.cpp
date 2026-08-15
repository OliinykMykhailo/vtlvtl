#include <iostream>
#include <cmath>
using namespace std;

double IsPointInSquare(double x, double y)
{
     return abs(x) <= 1 && abs(y) <=1;   
}

int main() {
  double n[2];    cin >> n[0] >> n[1];
    if(IsPointInSquare(n[0], n[1]))
        cout << "YES";   
    else
       cout << "NO";
  return 0;
}
