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

bool two(int n)
{
	if(n*n == pow((n/100), 3) + pow((int)(n/10)%10, 3) + pow((n%10), 3))
	{
		return true;
	}
	return false;
}

bool trois(int n)
{
	if((n/100 + (n/10)%10 + n%10) > 9)
	{
		return true;
	}
	return false;
}

bool four(int n)
{
	if((n/100 * (n/10)%10 * n%10) >= 100)
	{
		return true;
	}
	return false;
}

bool five(int n, int a)
{
	if((n/100 + (n/10)%10 + n%10) % a == 0)
	{
		return true;
	}
	return false;
}
bool six(int n)
{
	for(int i = 2; i > 0; i--)
	{
		for(int j = i-1; j >= 0; j--)
		{
			if((int)(n/pow(10, i))%10 != (int)(n/pow(10, j))%10)
			{
				return false;
			}
		}
	}
	return true;
}
bool seven(int n)
{
	if(n%2 == 0) //якщо остання цифра числа парна то число парне
	{
		return true;
	}
	return false;
}
int main()
{
	int choose, n;	cin >> choose; //це змінна вибору. Напишіть номер пункту який ви хочете побачити
	cin >> n;
		
		if(choose == 1)
		{
			if(n/100 > n%10)
			{
				cout << "first";
			}
			else if(n/100 < n%10)
			{
				cout << "second";
			}
			else
			{
				cout << "equal";
			}
		}
		else if(choose == 2)
		{
			display(two(n));
		}
		else if(choose == 3)
		{
			display(trois(n));
		}
		else if(choose == 4)
		{
			display(four(n));
		}
		else if(choose == 5)
		{
			int a;	cin >> a;
			display(five(n, a));
		}
		else if(choose == 6)
		{
			display(six(n));
		}
		else if(choose == 7)
		{
			display(seven(n));
		}
	return 0;
}
