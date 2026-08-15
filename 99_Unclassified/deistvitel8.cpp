#include <iostream>
using namespace std;

int main()
{
	double n, x, n1;
	cin >> n >> x >> n1;
	
	double res = n1;
	
		for(int i = 0; i < n; i++)
		{
			cin >> n1;
			res = x*res + n1;
		}
	cout << res;
	return 0;
}
