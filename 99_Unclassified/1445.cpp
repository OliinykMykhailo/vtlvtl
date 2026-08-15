#include <iostream>
using namespace std;

int main()
{
	int m, n, x, y;
	cin >> m >> n >> x >> y;
	
	if(m==n && n==1)
	{
		return 0;
	}
	else if(m == y)
	{
		if(x == 1)
		{
			cout << x << " " << y-1 << endl << x+1 << " " << y;
		}
		else if(x == n)
		{
			cout << x-1 << " " << y << endl << x << " " << y-1;
		}
		else if(y-1 <= 0)
		{
			cout << x-1 << " " << y << endl << x+1 << " " << y;
		}
		else{
			cout << x-1 << " " << y << endl << x+1 << " " << y << endl << x << " " << y-1;
		}
	}
	else if(x == n)
	{
		if(y == 1)
		{
			cout << x << " " << y+1 << endl << x-1 << " " << y;
		}
		else if(x-1 <= 0)
		{
			cout << x << " " << y-1 << endl << x << " " << y+1;
		}
		else{
			cout << x-1 << " " << y << endl << x << " " << y-1 << endl << x << " " << y+1;
		}
		
	}
	else if(y == 1)
	{
		if(x == 1)
		{
			cout << x << " " << y+1 << endl << x+1 << " " << y;
		}
		else{
			cout << x-1 << " " << y << endl << x+1 << " " << y << endl << x << " " << y+1;
		}
	}
	else if(x == 1)
	{
		cout << x << " " << y-1 << endl << x+1 << " " << y << endl << x << " " << y+1;
	}
	else{
		cout << x << " " << y-1 << endl << x+1 << " " << y << endl << x << " " << y+1 << endl << x-1 << " " << y;
	}
	return 0;
}
