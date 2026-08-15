#include <iostream>
using namespace std;

int main()
{
	int n;	 cin >> n;
	int arr[n];
	
		for(int i = 0; true; i++)
		{
			if(i+1 >= n)
			{
				cin >> arr[0];
				break;
			}
			cin >> arr[i+1];
		}
		for(int j = 0; j<n; j++)
		{
			cout << arr[j] << " ";
		}
	return 0;
}
