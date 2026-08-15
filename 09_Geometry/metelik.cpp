#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double x1, y1, x2, y2, z2, d;
	cin >> x1 >> y1 >> x2 >> y2 >> z2;
	d = 1/sqrt(pow((x1-x2), 2) + pow((y1-y2), 2) + pow((z2), 2));
	cout.precision(3);
	cout << fixed << d;
	return 0;
}
//100%E 2ms 2.04MiB
