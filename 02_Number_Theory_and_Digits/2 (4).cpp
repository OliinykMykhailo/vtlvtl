#include <iostream>
using namespace std;

int main()
{
	int n;	cin >> n;
	int arr[n];
	
	for(int i = 0; i < n; i++)
	{
		cin >> arr[i];
		if(arr[i]/10 != 0 && arr[i] <= 99)
		{
			arr[i] %= 10;
		}
	}
	
	for(int j = 0; j < n; j++)
	{
		cout << arr[j] << " ";
	}
	return 0;
}
