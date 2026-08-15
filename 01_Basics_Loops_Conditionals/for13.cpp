#include <iostream>
#include <cmath>
using namespace std;

int check(int x1, int y1, int x2, int y2)
{
	if(y1 == y2 || x1 == x2)
	{
		return 1;
	}
	else{
		if(abs(x1-x2) == abs(y1-y2))
		return 1;
		else
		return 0;
	}
}

int main()
{
	int n=16;
	int arr[n];
	
	for(int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	for(int i = 0; i < 8; i++)
	{
		arr[i] = arr[i*2]*10 + arr[i*2+1];
	}
	
	n=8;
	
	for(int a = 0; a < n; a++)
	{
		for(int j = 0; j < n; j++)
		{
			if(a != j)
			{
				if(check(arr[a]/10, arr[a]%10, arr[j]/10, arr[j]%10) == 1)
				{
					cout << "YES";
					return 0;
				}
			}
		}
	}
	cout << "NO";

	return 0;
}
