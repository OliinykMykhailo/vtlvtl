#include <iostream>
using namespace std;

int main()
{
	while(true)
	{
	
	int len = 1, buffer = 1, a, b, res=4;		cin >> a >> b;
	
	if(a < b)
	{
		a = a ^ b;
		b = a ^ b;
		a = a ^ b;
	}
	
	if(a == 1){ cout << 4; return 0;}
	
	int o = a;
	
	while(o/2 != 0)
	{
		if(o%2 == 1)
		{
			o = (o-1)/2;
			res += 2;
			len++;
		}
		else
		{
			o /= 2;
		}
	}
	
	//cout << len;
	
	len++;
	
	res += 2;
	
	while(len < a)
	{
		buffer = len;
		len *= 2;
		res += 4;
	}
	cout << res << endl;
	
	}
	return 0;
}
