#include <iostream>
#include <cmath>
using namespace std;

void display(bool res)
{
	if(res)
		cout << "true";
	else
		cout << "false";
}

bool palindrom(int n, int size = 0) //розмір спеціально для чисел з ведучим нулем (напр. 0220)
{
	if(size == 0)
	{
		size = log10(n)+1;
	}
	
	for(int i = 0; i < size/2; i++)
	{
		if((int)(n/pow(10, size-1-i))%10 != (int)(n/pow(10, i))%10)
		{
			return false;
		}
	}
	return true;
}

bool trois_equal_num(int n)
{
	int counter = 0;
	for(int i = 3; i > 0; i--)
	{
		for(int j = i-1; j >= 0; j--)
		{
			if((int)(n/pow(10, i))%10 == (int)(n/pow(10, j))%10)
			{
				counter++;
			}
		}
		if(counter >= 3)
		{
			return true;
		}
		else
		{
			counter = 0;
		}
	}
	return false;
}

bool is_difrent(int n)
{
	int counter = 0;
	for(int i = 3; i > 0; i--)
	{
		for(int j = i-1; j >= 0; j--)
		{
			if((int)(n/pow(10, i))%10 == (int)(n/pow(10, j))%10)
			{
				counter++;
			}
		}
	}
	if(counter != 0)
	{
		return false;
	}
	return true;
}

int main()
{
	int n;	cin >> n;
	display(palindrom(n));
	cout << endl;
	display(trois_equal_num(n));
	cout << endl;
	display(is_difrent(n));
	
	return 0;
}
