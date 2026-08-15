#include <iostream>
using namespace std;

int main()
{
	int n, sum=0;		cin >> n;
	int a;
	
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < n; j++)
		{
			cin >> a;
			if(j <= n-(n-i+1) && i > 0)
			{
				sum += a;
			}
		}
	}
	cout << sum;
	return 0;
}
