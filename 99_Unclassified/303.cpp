#include <iostream>
using namespace std;

int main()
{
	int h1, h2, a, n, count=0;	cin >> h1 >> h2 >> n;
	
	for(int i = 0; i < n; i++)
	{
		cin >> a;
		if(a >= h1 && a <= h2)
		{
			count++;
		}
	}
	
	cout << count;
	return 0;
}
