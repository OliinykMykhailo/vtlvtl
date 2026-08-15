#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double x1, y1, x2, y2;	cin >> x1 >> y1 >> x2 >> y2;
	
	if(x1*x1 + y1*y1 > x2*x2 + y2*y2)
	{
		cout << "B";
	}
	else if(x1*x1 + y1*y1 < x2*x2 + y2*y2)
	{
		cout << "A";
	}
	else
	{
		cout << "equall";
	}
	return 0;
}
