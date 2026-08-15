#include <iostream>
#include <cmath>
using namespace std;

int check(int num)
{
	int res = 1;
	
		for(int i = 0; i < 3; i++)
		{
			if((int)(num/pow(10, i))%10 != ((int)(num/pow(10, (3-i)))%10))
			{
				res = -1;
				break;
			}
		}
		
	return res;
}

int main()
{
	int a, b;
	cin >> a >> b;
	
	if(((check(a) == -1) && (b != 1)) || check(a) == b)
	{
		cout << "YES";
	}
	else
	{
		cout << "NO";	
	}
	return 0;
}
