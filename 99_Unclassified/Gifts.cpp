#include <iostream>

using namespace std;

long long nok(long long a, long long b)
{
	long long t=2;
	do
	{
		if(a % t == 0 && b % t == 0)
		{
			b /= t;
			t=1;
		}
		t++;
	} while(b/t > 1);
	
	return a*b;
}

int main()
{
	long long m, n, a;
	
	cin >> m >> n;
	
	if(m<n)
	{
		m = m ^ n;
		n = m ^ n; 
		m = m ^ n;
	}
	if(m%n == 0)
	{
		a = m;
	}
	else{
		a = nok(n, m);
	}
	 cout << a/m << " " << a/n;
	
	return 0;
}
