#include <iostream>
using namespace std;

int main()
{
	int n, a, res = 0;	cin >> n;
	
	for(int i = 0; i < n; i++)
	{
		cin >> a;
		
		if(i == 0)
		{
			res = a;
			continue;
		}
		if(i%2 != 0)
		{
			res -= a;
		}
		else
		{
			res += a;
		}
	}
	
	cout << res;
	return 0;
}
