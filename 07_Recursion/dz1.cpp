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

bool one(int n)
{
	if(sqrt(n) - (int)(sqrt(n)) == 0)
	{
		return true;
	}
	return false;
}

bool two(int a, int b, int n)
{
	if((double)((a+b)/2) == n)
	{
		return true;
	}
	return false;
}

bool trois(int n)
{
	if(n/100 + (n/10)%10 == n%10)
	{
		return true;
	}
	return false;
}

bool four(int n)
{
	if((n/1000 + (n/100)%10 + (n/10)%10 + n%10) - 1 == (n/1000 * (n/100)%10 * (n/10)%10 * n%10))
	{
		return true;
	}
	return false;
}

bool five(int n, int k)
{
	if(n/100 == 0 && n > 9 && n%k == 0)
	{
		return true;
	}
	return false;
}

int main()
{
	int choose;	cin >> choose; //це змінна вибору. Напишіть номер пункту який ви хочете побачити
	
	if(choose > 0 && choose < 6)
	{
		int n;	cin >> n;
		
		if(choose == 1)
		{
			display(one(n));
		}
		else if(choose == 2)
		{
			int a, b;	cin >> a >> b;
			display(two(a, b, n));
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
			int k;	cin >> k;
			display(five(n, k));
		}
	}
	else
	{
		int a, b;	cin >> a >> b;
		if(a < b)
			display(true);
		else
			display(false);
	}
	return 0;
}
