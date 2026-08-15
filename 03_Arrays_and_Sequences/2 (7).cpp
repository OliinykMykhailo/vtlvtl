#include <iostream>
using namespace std;

int main()
{
	int a[2], inp, q, sum=0;
	
	for(int i = 0; i < 11; i++)
	{
		if(i < 2)
		{
			cin >> inp;
			a[i] = inp;
		}
		else if(i == 2)
		{
			q = (a[1]-a[0])*2;
			sum = a[1]+a[0];
		}
		else{
			sum += a[1]+q;
			q *= 2; q += 2;
		}
	}
	cout << sum;
	return 0;
} 
