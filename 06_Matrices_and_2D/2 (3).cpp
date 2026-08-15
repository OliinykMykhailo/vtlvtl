#include <iostream>
using namespace std;

int main()
{
	int n, m;   	cin >> n >> m;
	int arr[n][m];
	
	bool flg = true, flg2 = true;
	
	for(int l = 0; l < n*m; l++)
	{
		cin >> arr[l/m][l - m*(l/m)];
	}
	
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < m; j++)
		{
			for(int t = 0; t < max(n, m); t++)
			{
				if(t < m)
				{
					if(arr[i][j] != min(arr[i][j], arr[i][t]))
					{
						flg = false;
						break;
					}
				}
				if(t < n)
				{
					if(arr[i][j] != max(arr[i][j], arr[t][j]))
					{
						flg = false;
						break;
					}
				}
			}
			
			if(flg)
			{
				cout << i+1 << " " << j+1 << endl;
				flg2 = false;
			}
			
			flg = true;
		}
	}
	if(flg2)
	{
		cout << 0;
	}
	return 0;
}
