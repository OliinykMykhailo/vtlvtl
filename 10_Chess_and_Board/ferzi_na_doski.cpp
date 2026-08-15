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
		if(a[s*(x+y-xx) + xx] == 1 || a[s*(xx-(x-y)) + xx] == 1) //a[-xx+x+y][xx] == 1 || a[xx-(x-y)][xx]
		{
			return false;
		}
	}
	
	return true;
}

int res(int *arra, int ssize, int x_start=0, int y_start=0, int x = 0, int y = 0, int counter=0, bool flg = true, int count_ferz=0)
{
	if(counter == 5)
	{
		return y_start;
	}
	if(flg)
	{
		flg = false;
		arra[y_start*ssize + x_start] = 1;
		
		if(x != x_start && y != y_start)
			return res(arra, ssize, x_start, y_start, x, y, counter, false, count_ferz+1);
		else
			return res(arra, ssize, x_start, y_start, x+1 - ssize*(int)((x+1)/ssize), y, counter, false, count_ferz+1);
	}
	else
	{
		/*if(count_ferz == ssize && x_start < ssize-1 && y_start < ssize-1)
		{
				memset(arra, 0, sizeof(int)*ssize*ssize);
				return res(arra, ssize, x_start+(int)((y_start+1)/ssize), y_start+1 - ssize * (int)( (y_start+1)/ssize ), 0, 0, counter+1, true, 0);
		}
		else if(count_ferz == ssize && x_start == ssize-1 && y_start == ssize-1)
		{
				return counter;
		}*/
		
		if(check(arra, x, y, ssize))
		{
			if(count_ferz+1 == ssize && x_start < ssize-1 && y_start < ssize-1)
			{
				memset(arra, 0, sizeof(int)*ssize*ssize);
				return res(arra, ssize, x_start+(int)((y_start+1)/ssize), y_start+1 - ssize * (int)( (y_start+1)/ssize ), 0, 0, counter+1, true, 0);
			}
			else if(count_ferz + 1 == ssize && x_start == ssize-1 && y_start == ssize-1)
			{
				return counter+1;
			}
			else
			{
				
			arra[y*ssize + x] = 1;
			return res(arra, ssize, x_start, y_start, x+1 - ssize * (int)((x+1)/ssize), 0, counter, false, count_ferz+1);
			}
		}
		else
		{
			if(y+1 >= ssize && x+1 >= ssize)
			{
				memset(arra, 0, sizeof(int)*ssize*ssize);
				return res(arra, ssize, x_start+(int)((y_start+1)/ssize), y_start+1 - ssize * (int)( (y_start+1)/ssize ), 0, 0, counter, true, 0);
			}
			return res(arra, ssize, x_start, y_start, x + (int)((y+1)/ssize), y+1 - ssize*(int)((y+1)/ssize), counter, false, count_ferz);
		}
	}
}

int main()
{
	int n;	cin >> n;
	int arr[n][n];
	
	memset(arr, 0, sizeof(int)*n*n);
	
	int b[5][5] = {
	{1, 0, 0, 0, 0},
	{0, 0, 0, 1, 0},
	{0, 1, 0, 0, 0},
	{0, 0, 0, 0, 0},
	{0, 0, 1, 0, 0}
	};
	
	//cout << res(arr);
	
	//cout << check(&b[0][0], 4, 3, 5);
	
	cout << res(&arr[0][0], n);
	return 0;
}
