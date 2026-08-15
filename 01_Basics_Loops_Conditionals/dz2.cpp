#include <iostream>
#include <cmath>
using namespace std;

bool search(int n)
{
	bool check[3];
	check[0] = false;
	check[1] = false;
	check[2] = false;
	
	for(int i = 2; i >= 0; i--)
	{
		if((int)(n/pow(10, i))%10 == 3 && !check[0])
		{
			check[0] = true;
		}
		else if((int)(n/pow(10, i))%10 == 5 && !check[1])
		{
			check[1] = true;
		}
		else if((int)(n/pow(10, i))%10 == 7 && !check[2])
		{
			check[2] = true;
		}
	}
	
	return check[0] && check[1] && check[2];
}

int main()
{
	int n;	cin >> n;
	
	if(search(n))
	{
		cout << "vhodut'";
	}
	else
	{
		cout << "ne vhodut'";
	}
	return 0;
}
