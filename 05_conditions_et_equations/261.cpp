#include <iostream>
using namespace std;

int main()
{
	int a, b, c, d;
	cin >> a >> b >> c >> d;
	
	if((a==b && b==0) && (c != 0 || d != 0))
	{
		cout << "INF";
	}
	else if((a == 0 && b != 0) || (a == 0 && b == 0 && c == 0 && d == 0) || (c*(-b/a)+d == 0))
	{
		cout << "NO";
	}
	else if(b%a == 0)
	{
		cout << -b/a;
	}
	else
	{
		cout << "NO";
	}
	return 0;
}
