#include <iostream>
using namespace std;

int main()
{
	int size, x=0, y=0, special_x=1, special_y=0, integer=1;
	cin >> size;
	
	int arr[size][size]; //int arr[size][size] = {} fill array with 0, but eat more memory and time
	
	for(int i = 0; i < size; i++)
	{
		for(int r = x; r < size-special_x; r++)
		{
			arr[y][r] = integer;
			integer++;
		}
		
		x = size-special_x;
		
		for(int d = y; (d < size-special_y-1) || (size*size - integer == 0); d++)
		{
			arr[d][x] = integer;
			integer++;
			
		}
		
		y = size-special_y-1;
		
		for(int l = x; l > special_x-1; l--)
		{
			arr[y][l] = integer;
			integer++;
		}
		
		x = special_x-1;
		special_y++;
		
		for(int u = y; u > special_y; u--)
		{
			arr[u][x] = integer;
			integer++;
		}
		
		y = special_y;
		special_x++;
	}
	
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	
	return 0;
}
