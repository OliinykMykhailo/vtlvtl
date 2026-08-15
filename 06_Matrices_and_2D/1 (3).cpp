#include <iostream>
using namespace std;

int main()
{
	int n, m, k, c = 0; 	cin >> n >> m >> k;
	int arr[n][m];
	
	for(int l = 0; l < n*m; l++)
	{
		cin >> arr[l/m][l - m*(l/m)];
	}
	
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < m; j++)
		{
			if(c == k)
			{
			cout << "YES";
			return 0;
			}
		
			if(arr[i][j] == 0)
			{
				c++;
			}
			else
			{
				c = 0;
			}
		}
		c = 0;
	}
	cout << "NO";
	return 0;
}
