#include <iostream>
using namespace std;

int factorial(int a, int c=1)
{
	if(a == 0)
	{
		return c;
	}
	return factorial(a-1, a*c);
}

int main()
{
	double n, a, res = 0;	cin >> n;
	
	for(int i = 0; i < n; i++)
	{
		cin >> a;
		
		res += a/(factorial(i+1));
	}
	
	cout << res;
	return 0;
}
