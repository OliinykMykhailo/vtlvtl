#include <iostream>
using namespace std;

int main()
{
	int n, i=0, j=0, count=0, que=1;
	cin >> n;
	
	int x_max = n, y_max = n;
	
	int table[n][n];
	
	for(count; count < n*n; count++)
	{
			if(j < x_max-1 && i <= y_max-1 && que == 1)
			{
				table[i][j] = count+1;
				j++;
				//cout << "droite ";
				
					if(j == x_max-1 && i < y_max-1)
						que = 2;
			}
			else if(j == x_max-1 && i < y_max && que == 2)
			{
				table[i][j] = count+1;
				i++;
				//cout << "sous ";
				
					if(j == x_max-1 && i == y_max-1)
						que = 3;
			}
			else if(j <= x_max-1 && i == y_max-1 && que == 3)
			{
				table[i][j] = count+1;
				j--;
			//	cout << "gauche ";
				
					if(j == n-x_max && i == y_max-1)
					{
						que = 4;
						y_max--;
					}
			}
			else if(j == n-x_max && i <= y_max && que == 4)
			{
				table[i][j] = count+1;
				i--;
			//	cout << "sus ";
				
					if(j < x_max-1 && i == n-y_max)
					{
						que = 1;
						x_max--;
					}
			}
	}
	
	//cout << endl;
	
	if(n%2 != 0)
		table[n/2][n/2] = n*n;
	
	for(int a = 0; a < n; a++)
	{
		for(int b = 0; b < n; b++)
		{
		//	if(table[a][b] <= n*n)
				cout << table[a][b] << " ";
			//else
			//	cout << "t ";
		}
		cout << endl;
	}
	return 0;
}
