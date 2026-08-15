#include <iostream>
using namespace std;

int* ero(int n) //для виводу простих чисел я використав решето Ерестофена
{
	int* arr = new int[n];
	
	for(int i = 0; i < n; i++)
	{
		arr[i] = i;
	}
	
	for(int j = 2; j < n; j++)
	{
		if(arr[j] == 0)
		{
			continue;
		}
		else
		{
			for(int q = j; q < n; q+=j)
			{
				arr[q+j] = 0;
			}
		}
		
	}
	
	return arr;
}

int main()
{
	int size = 100;
	
	int *j = ero(size);
	
	for(int c = 0; c < size; c++)
	{
		if(j[c] != 0)
		{
			cout << j[c] << " "; 
		}
	}
	return 0;
}
