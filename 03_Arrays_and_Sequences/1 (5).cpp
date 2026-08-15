#include <iostream>
using namespace std;

int main()
{
	int n;	cin >> n;
	int arr[n];
	
	for(int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	
	for(int j = 0; j < n; j++)
	{
		if(arr[j] % 4 == 0 || arr[j] % 6 == 0)
		{
			cout << j << " ";
		}
	}
	return 0;
}
