#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	float a, b, c, d, f;
	float s, p1, p2;
	cin >> a >> b >> c >> d >> f;
	p1 = (a+b+f)/2;
	p2 = (d+c+f)/2;
	s = sqrt(p1*(p1-a)*(p1-b)*(p1-f))+sqrt(p2*(p2-d)*(p2-c)*(p2-f));
	s = (int)(s*10000);
	cout << s/10000;
	return 0;
}
