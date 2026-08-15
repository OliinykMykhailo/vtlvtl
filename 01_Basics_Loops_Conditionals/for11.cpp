#include <iostream>
using namespace std;

int main()
{
	int n, j=1, counter=0;		cin >> n;
	int arr[n];	cin >> arr[0];
	
	for(int i = 0; i < n; i++)
	{
		for(j; j < n; j++)
		{
			if(i == 0)
			{
				cin >> arr[j];
				cout << "h";
			}
			
			if(arr[i] == arr[j])
			{
				counter++;
				//cout << i;
			}
		}
		j++;
	}
	cout << counter;
	return 0;
}
