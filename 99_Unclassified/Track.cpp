#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	long int a, b, c, r;
	
	cin >> a >> b >> c;
	
	r = (a+b+c)-min(a, min(b, c))*3;
	
	cout << r;
	return 0;
}
