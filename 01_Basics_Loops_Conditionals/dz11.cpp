#include <iostream>
using namespace std;

int main()
{
	double x0, y0, x1, y1, x2, y2, x3, y3;		cin >> x0 >> y0 >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
	
	double k1, c1, k2, c2, k3, c3;
	
	//c = ya - k*xa
	//yb - ya = k*(xb-xa)
	
	k1 = (y2-y1)/(x2-x1);
	k2 = (y3-y1)/(x3-x1);
	k3 = (y3-y2)/(x3-y2);
	
	c1 = y1 - k1*x1;
	c2 = y2 - k2*x2;
	c3 = y3 - k3*x3;
	
	if(y0 <= k1*x0 + c1 && y0 <= k2*x0 + c2 && y0 >= k3*x0 + c3)
	{
		cout << "true";
	}
	else if(y0 <= k1*x0 + c1 && y0 >= k2*x0 + c2 && y0 <= k3*x0 + c3)
	{
		cout << "true";
	}
	else if(y0 >= k1*x0 + c1 && y0 <= k2*x0 + c2 && y0 <= k3*x0 + c3)
	{
		cout << "true";
	}
	else if(y0 >= k1*x0 + c1 && y0 >= k2*x0 + c2 && y0 <= k3*x0 + c3)
	{
		cout << "true";
	}
	else if(y0 >= k1*x0 + c1 && y0 <= k2*x0 + c2 && y0 >= k3*x0 + c3)
	{
		cout << "true";
	}
	else if(y0 <= k1*x0 + c1 && y0 >= k2*x0 + c2 && y0 >= k3*x0 + c3)
	{
		cout << "true";
	}
	else
	{
		cout << "false";
	}
	return 0;
}
