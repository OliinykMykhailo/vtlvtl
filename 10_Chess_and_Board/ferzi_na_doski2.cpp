#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;

bool check(int * a, int x, int y, int s)
{
	for(int ix = 0; ix < s; ix++)
	{
		if(a[y*s + ix] == 1) //a[y][ix]
		{
			return false;
		}
	}
	for(int iy = 0; iy < s; iy++)
	{
		if(a[iy*s + x] == 1) //a[iy][x] == 1
		{
			return false;
		}
	}
	
	for(int xx = 0; xx < s; xx++)
	{
		if((a[s*(xx-abs(y-x)) + xx] == 1 && xx >= abs(x-y)) || (a[s*(abs(y+x)-xx) + xx] == 1 && abs(y+x)-xx <= s-1)) //a[xx][x-y+xx] == 1 || a[s-xx][x-y+xx]
		{
			return false;
		}
	}
	
	return true;
}

int res(int *arra, int ssize, int y = 0, int counter = 0)
{
	if(y == ssize)
	{
		memset(arra, 0, sizeof(int)*ssize*ssize);
		return res(arra, ssize, 0, counter+1);
	}
	
	for(int i = 0; i < ssize; i++)
	{
		if(y == 3 && i == 1)
		{
			return check(arra, i, y, ssize)+6;
		}
		if(check(arra, i, y, ssize))
		{
			arra[ssize*y + i] = 1;
			return res(arra, ssize, y+1, counter);
		}
	}
	
	return counter;
}

int main()
{
	int n;	cin >> n;
	int arr[n*n];
	
	memset(arr, 0, sizeof(int)*n*n);
	
	cout << res(arr, n);
	return 0;
}
