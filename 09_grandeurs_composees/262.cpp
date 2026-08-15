#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double a, b, c, d;
	cin >> a >> b >> c >> d;
	
	if(((c + d/100) - (a + b/100)) >= 0)
		cout << (int)((c + d/100) - (a + b/100)) << " " << abs(100*((d/100) - (b/100)));
	else
		cout << 0;
	return 0;
}

