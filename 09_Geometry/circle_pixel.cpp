#include <iostream>
#include <math.h>
using namespace std;

char* tourner(const char* a, int size)
{
	
	char buffer_arr[size][size];
	
		for(int i = 0; i < size; i++)
		{
			/*if(i == size-1)
			{
				for(int g = 0; g < size; g++)
				{
					a[(size-1)*size + g] = a[(size-1)*size + g] ^ a[size*size-1-g];
					a[size*size-1-g] = a[(size-1)*size + g] ^ a[size*size-1-g];
					a[(size-1)*size + g] = a[(size-1)*size + g] ^ a[size*size-1-g];
				}
				break;
			}*/
			
			for(int j = 0; j < size; j++)
			{
				/*if(j == size-1)
				{
					a[(size-1)*size + i] = a[(size-1)*size + i] ^ a[i*size + j];
					a[i*size + j] = a[(size-1)*size] ^ a[i*size + j];
					a[(size-1)*size + i] = a[(size-1)*size + i] ^ a[i*size + j];
				}
				a[(size-j-1)*size + i] = a[i*size + j] ^ a[(size-j-1)*size + i];
				a[i*size + j] = a[i*size + j] ^ a[(size-j-1)*size];
				a[(size-j-1)*size + i] = a[i*size + j] ^ a[(size-j-1)*size + i];*/
				
				buffer_arr[i][j] = a[(2*(size-1)-j)*(2*(size-1)+1) + (i + size-1)];
				
				
			}
		}
		
		return *buffer_arr;
}

char* fillar(char* a, int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			a[i*size + j] = ' ';
		}
	}
	return a;
}
char* drawcircle(char* a, int radi)
{
	a[radi*(2*radi+1)+radi] = '0';
	
	for(double d = 0; d <= 90; d += double(18/(radi-2)))
	{
		double x = radi*cos(d*(M_PI/180));
		double y = radi*sin(d*(M_PI/180));
		
		if(x - int(x) > 0.5)
		{
			if(x > 0)
				x = int(x)+1;
			else
				x = int(x)-1;
		}
		if(y - int(y) > 0.5)
		{
			if(y > 0)
				y = int(y)+1;
			else
				y = int(y)-1;
		}
		
		x = int(x)+radi;
		y = int(y)+radi;
		
		a[int(y)*(2*radi+1)+int(x)] = '0';
	}
	
	//copy
	
	char *copy_a = new char;
	char *copy_b = new char;
	char *copy_c = new char;
	
	copy_a = tourner(a, radi+1);
	copy_b = tourner(a, radi+1);
	copy_c = tourner(a, radi+1);
	
	for(int q = 0; q < radi+1; q++)
	{
		for(int w = 0; w < radi+1; w++)
		{
			a[(q+radi)*(2*radi+1) + w] = copy_a[q*(radi+1) + w];
			a[(radi-q)*(2*radi+1) + w] = copy_b[q*(radi+1) + w];
			a[q*(2*radi+1) + w + radi] = copy_c[(radi+1-q)*(radi+1) - w];
		}
	}
}

int main()
{
	int r;
	
	cin >> r;
	
	char arra[2*r+1][2*r+1];
	
	fillar(*arra, (2*r+1));
	drawcircle(*arra, r);
	
	for(int i = 0; i < 2*r+1; i++)
	{
		for(int j = 0; j < 2*r+1; j++)
		{
			cout << arra[i][j];
		}
		cout << endl;
	}
	
	/*for(int d = 0; d <= 180; d += 18)
	{
		double x = r*cos(d*(M_PI/180));
		double y = r*sin(d*(M_PI/180));
		
		if(x - int(x) > 0.5)
		{
			if(x > 0)
				x = int(x)+1;
			else
				x = int(x)-1;
		}
		if(y - int(y) > 0.5)
		{
			if(y > 0)
				y = int(y)+1;
			else
				y = int(y)-1;
		}
		
		x = int(x)+r;
		y = int(y)+r;
		
		cout << int(x) << " " << int(y) << endl;
	}*/
	
	return 0;
}
