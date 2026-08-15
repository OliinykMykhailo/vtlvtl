#include <iostream>
using namespace std;

void fib(int z, int a=0, int b=1)
{
	int x=a, y=b, c;
	if(z < 0)	return;
	
	c = x+y;
	x = y;
	y = c;
	
	cout << x << " ";
	
	fib(z-1, x, y);
}

int main()
{
	int count;	cin >> count;
	fib(count);
	return 0;
}
