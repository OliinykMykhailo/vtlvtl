#include <iostream>
#include <cmath>
using namespace std;

int sizenum(int a)
{
	for(int i = 0; a > 0; i++)
	{
		a /= 10;
		if(a == 0)
		{
			return i+1;
		}
	}
}

double mulandsum(int n, bool u)
{
	int temp;
	if(u == true)
	{
		temp = 1;
		for(int i = 0; i < sizenum(n); i++)
		{
			temp *= (int)(n/pow(10, i))%10;
		}
	}
	else{
		temp = 0;
		for(int i = 0; i < sizenum(n); i++)
		{
			temp += (int)(n/pow(10, i))%10;
		}
	}
	return temp;
}

int main()
{
	int num;	cin >> num;
	
	printf("%0.3f\n", mulandsum(num, true)/mulandsum(num, false));
 return 0;
}
