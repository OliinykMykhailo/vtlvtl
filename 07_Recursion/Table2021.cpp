#include <iostream>

using namespace std;

int bub_sort(int sz, int s[])
{
	
	for(int h = 0; h < sz*2; h++)
	{
		for(int i = 0; i < sz-1; i++)
		{
			if(s[i] < s[i+1])
			{
				s[i] = s[i] ^ s[i+1];
				s[i+1] = s[i] ^ s[i+1];
				s[i] = s[i] ^ s[i+1];
			}
		}
	}
	
	return s[0];
}

int main()
{
	int n, el, i=0, temp=0;
	
	cin >> n;
	
	int ari[n], arj[n][n], rei[n], rej[n];
	
	for(int j = 0; j < n; j++)
	{
		for(int i = 0; i < n; i++)
		{
			cin >> ari[i];
			arj[i][j] = ari[i];
		}
		
		rei[j] = bub_sort(n, ari);	
		int ari = {0};
	}
	
	for(int j = 0; j < n; j++)
	{
		rej[j] = bub_sort(n, arj[j]);
	}
	cout << endl;
	for(int j = 0; j < n; j++)
	{
		temp = rei[j];
		for(int i = 0; i < n; i++)
		{
			cout << max(temp, rej[i]) << " ";
		}
		cout << endl;
	}
	return 0;
}
