#include <bits/stdc++.h>
#include <ctime>
using namespace std;

int* rand_arr(int n, int* arr)
{
	for(int i = 0; i < n; i++)
	{
		arr[i] = -100 + (rand() % (100 - (-100) + 1));
	}
	return arr;
}

int* cocktail(int* a, int n)
{
	int i = 0;
	bool flg = true;
	
	for(int z = 0; z < n*n; z++)
	{
		
		if(i <= n-1 && flg)
		{
			if(i == n-1)
			{
				flg = false;
				continue;
			}
			
			if(a[i] > a[i+1])
			{
				a[i] = a[i] ^ a[i+1];
				a[i+1] = a[i] ^ a[i+1];
				a[i] = a[i] ^ a[i+1];
			}
			i++;
		}
		else
		{
			if(i == 0)
			{
				flg = true;
				continue;
			}
			if(a[i] < a[i-1])
			{
				a[i] = a[i] ^ a[i-1];
				a[i-1] = a[i] ^ a[i-1];
				a[i] = a[i] ^ a[i-1];
			}
			i--;
		}
	}
	
	return a;
}

int un(int* a, int n, int o)
{
	int count = 0;
	
	for(int i = 0; i < n; i++)
	{
		if(a[i] == o)
		{
			count++;
		}
	}
	
	return count;
}

int deux(int* a, int n, int o)
{	
	for(int i = 0; i < n; i++)
	{
		if(a[i] == o)
		{
			return i;
		}
	}
}

int trois(int* a, int n, int o)
{
	for(int i = n-1; i >= 0; i--)
	{
		if(a[i] == o)
		{
			return i;
		}
	}
}

bool quatre(int* a, int n, int one, int two)
{
	int coun1 = 0, coun2 = 0;
	
	for(int i = n-1; i >= 0; i--)
	{
		if(a[i] == one)
		{
			coun1++;
		}
		else if(a[i] == two)
		{
			coun2++;
		}
	}
	return coun1 > coun2;
}

void print_ar(int* a, int n)
{
	for(int i = 0; i < n; i++)
	{
		cout << a[i] << " ";
	}
	cout << endl;
}

int* ar_2_ar(int* a, int* b, int n)
{
	for(int i = 0; i < n; i++)
	{
		b[i] = a[i];
	}
	return b;
}

int main()
{
	srand(time(0));
	
	int j;		cin >> j;
	int arr[j], arr2[j];
	
	int* arra = rand_arr(j, arr);
	int* arra2 = ar_2_ar(arra, arr2, j);
	
	arra2 = cocktail(arra2, j);
	
	print_ar(arra, j);
	print_ar(arra2, j);
	
	cout << "1) " << un(arra, j, arra2[j-1]) << endl;
	cout << "2) " << deux(arra, j, arra2[j-1]) << endl;
	cout << "3) " << trois(arra, j, arra2[0]) << endl;
	
	if(quatre(arra, j, arra2[j-1], arra2[0]))
	{
		cout << "4) maximalnih";
	}
	else
	{
		cout << "4) minimalnih abo odnakovo";
	}
	return 0;
}
