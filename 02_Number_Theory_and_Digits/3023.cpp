#include <iostream>
using namespace std;

int evklid(int a, int b)
{
	if(a%b == 0)
	{
		return b;
	}
	return evklid(b, a-b*(int)(a/b));
}

int main()
{
	int n, res=0, a=0, b=0;		cin >> n;
	
	for(int i = 0; i < n; i++)
	{
		if(i > 2)
			b = evklid(a, b);
		
		if(i%2 == 0)
		{
			cin >> a;
		}
		else
		{
			cin >> b;
		}
		
	}
	cout << b;
	return 0;
}
