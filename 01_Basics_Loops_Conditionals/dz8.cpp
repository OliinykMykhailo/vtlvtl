#include <iostream>
using namespace std;

int main()
{
	int a, b, k, l, r;	cin >> a >> b >> k >> l >> r;
	
	if(b == k*a + l)
	{
		cout << "Na";
	}
	else if(b > k*a + l)
	{
		cout << "Nad";
	}
	else
	{
		cout << "Pid";
	}
	
	cout << endl;
	
	if(b*b >= r*r - a*a)
	{
		cout << "nazov";
	}
	if(b*b <= r*r - a*a)
	{
		cout << "v koli";
	}
	return 0;
}
