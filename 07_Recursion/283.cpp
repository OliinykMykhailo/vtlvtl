#include <iostream>
#include <cmath>
using namespace std;

bool check(int n)
{
	int sum=0, size = log10(n)+1;
	
	for(int i = 0; i < size; i++)
	{
		sum += pow((int)(n/pow(10, i))%10, 3);
	}
	
	if(n == sum)
	{
		return true;
	}
	else
	{
		return false;
	}
}

int main()
{
	int n;	cin >> n;
	
	for(int i = 1; i < n; i++)
	{
		if(check(i))
		{
			cout << i << " ";
		}
	}
	return 0;
}
