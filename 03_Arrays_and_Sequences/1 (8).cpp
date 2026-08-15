#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double a[2], inp;
	
	for(int i = 0; inp != 0; i++) //щоб закінчити послідовність треба написати 0
	{
		cin >> inp; //ми можимо вводити безліч елементів, але нам потрібні лише перші 2
		
		if(inp != 0)
		{
			if(i < 2)
			{
				a[i] = inp;
			}
			if(i == 7)
			{
				cout << inp;
				return 0;
			}
		}
	}
	cout << a[0] * pow((a[1])/(a[0]), 7);
	return 0;
}
