#include <iostream>
#include <cmath>
using namespace std;

double distance(double a, double b, double c, double d)
{
    return sqrt(pow(a-c, 2)+pow(b-d, 2));
}

int main() {
  double n[4];    cin >> n[0] >> n[1] >> n[2] >> n[3];
    cout << distance(n[0], n[1], n[2], n[3]);
  return 0;
}
