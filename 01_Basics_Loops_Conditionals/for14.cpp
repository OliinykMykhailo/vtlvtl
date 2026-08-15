#include <iostream>
#include <cstring>
using namespace std;

int main()
{
	int n, k;
	cin >> n >> k;
	char arr[n];
	int cord[k*2];
	
	memset(arr, 'I', n);
	
	for(int f = 0; f < k*2; f++)
	{
		cin >> cord[f];
	}
	
	for(int i = 0; i < k*2; i+=2)
	{
		for(int j = min(cord[i], cord[i+1])-1; j < max(cord[i], cord[i+1]); j++)
		{
			arr[j] = '.';
		}
	}
	
	for(int i = 0; i < n; i++)
	{
		cout << arr[i];
	}
	return 0;
}
