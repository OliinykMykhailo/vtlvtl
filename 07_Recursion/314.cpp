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


int un(int* a, int n)
{
	int count = 0;
	
	for(int i = 0; i < n-1; i++)
	{
		if(a[i]*a[i+1] > 0)
		{
			count++;
		}
	}
	return count;
}

int deux(int* a, int n)
{
	int count = 0;
	
	for(int i = 0; i < n-1; i++)
	{
		if(a[i]*a[i+1] < 0)
		{
			count++;
		}
	}
	return count;
}

int trois(int* a, int n)
{
	int count = 0;
	
	for(int i = 0; i < n-1; i++)
	{
		if(a[i] == a[i+1] && a[i] == 0)
		{
			count++;
		}
	}
	return count;
}

int quatre(int* a, int n)
{
	int count = 0;
	
	for(int i = 0; i < n-2; i++)
	{
		if(a[i] == 0 && a[i+1] == 0 && a[i+2] == 0)
		{
			count++;
		}
	}
	return count;
}

void print_ar(int* a, int n)
{
	for(int i = 0; i < n; i++)
	{
		cout << a[i] << " ";
	}
	cout << endl;
}

int main()
{
	srand(time(0));
	
	int n;		cin >> n;
	int arr[n];
	
	int* arra = rand_arr(n, arr);
	
	print_ar(arra, n);
	
	cout << "1) " << un(arra, n) << endl;
	cout << "2) " << deux(arra, n) << endl;
	cout << "3) " << trois(arra, n) << endl;
	cout << "4) " << quatre(arra, n);
	
	return 0;
}
