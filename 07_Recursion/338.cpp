#include <iostream>
using namespace std;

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

void display(int* a, int n)
{
	for(int i = 0; i < n; i++)
	{
		if(i == n/2)
		{
			cout << "|" << a[i] << "|" << " ";
			continue;
		}
		cout << a[i] << " ";
	}
	cout << endl;
}

int main()
{
	int n;	cin >> n;
	int a[n], b[n];
	
	for(int i = 0; i < n*2; i++)
	{
		if(i < n)
		{
			cin >> a[i];
		}
		else
		{
			cin >> b[i-n];
		}
	}
	
	int *c = cocktail(a, n);
	int *d = cocktail(b, n);
	
	if(c[n/2] > d[n/2])
	{
		cout << "a " << c[n/2] << " > " << d[n/2] << endl;
		cout << "sorted arrays" << endl;
		display(c, n);
		display(d, n);
	}
	else if(c[n/2] < d[n/2])
	{
		cout << "b " << d[n/2] << " > " << c[n/2] << endl;
		cout << "sorted arrays" << endl;
		display(c, n);
		display(d, n);
	}
	else
	{
		cout << "equall";
		cout << endl << "sorted arrays" << endl;
		display(c, n);
		display(d, n);
	}
	return 0;
}
