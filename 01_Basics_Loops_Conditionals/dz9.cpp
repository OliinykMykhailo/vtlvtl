#include <iostream>
using namespace std;

int main()
{
	int x0, y0, xa, ya, xb, yb;		cin >> x0 >> y0 >> xa >> ya >> xb >> yb;
	int k, c;
	
	//ya = k*xa + c
	//yb = k*xb + c
	
	//c = ya - k*xa
	//yb = k*xb + ya - k*xa
	//yb - ya = k*(xb-xa)
	
	k = (yb-ya)/(xb-xa);
	c = ya - k*xa;
	
	if(y0 == k*x0 + c)
	{
		cout << "true";
	}
	else
	{
		cout << "false";
	}
	return 0;
}
