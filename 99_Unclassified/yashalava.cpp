#include <iostream>
using namespace std;

int main()
{
	int n, m, x, y;
	cin >> n >> m >> x >> y;
	
	if(n>m)
	{
		m = n ^ m;
		n = m ^ n;
		m = m ^ n;
	}
	
	cout << min(min((m-y), (n-x)), min(x, y));
	return 0;
}
