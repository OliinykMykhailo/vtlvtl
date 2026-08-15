#include <iostream>
#include <math.h>
using namespace std;

bool check(int n)
{
	long int size = log10(n)+1, sum = 0;
	
	for(int i = 0; i < size; i++)
	{
		sum += pow((int)(n/pow(10, i))%10, size);
	}
	
	if(sum == n)
	{
		return true;
	}
	return false;
}

int main()
{
	int a, b, sum = 0;  	cin >> a >> b;
	bool f = false;
	
	for(int i = a; i <= b; i++)
	{
		if(check(i))
		{
			if(!f)
				f = true;
				
			cout << i << " ";
		}
	}
	
	if(!f)
		cout << -1;
	
	return 0;
}
