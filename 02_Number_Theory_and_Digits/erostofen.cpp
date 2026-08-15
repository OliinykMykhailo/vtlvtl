#include <iostream>
using namespace std;

int* ero(int n)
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
	int n;	cin >> n;
	
	int *y = ero(n); //мы получили указатель, но при выводе указателя с индексом, мы получаем значение (так как при запросе к массиву без индекса он всегда возвращает указатель на первый элемент)
	
	for(int c = 0; c < n; c++)
	{
		cout << y[c] << " "; 
	}
	return 0;
}
