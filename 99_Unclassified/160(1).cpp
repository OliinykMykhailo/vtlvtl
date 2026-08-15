#include <iostream>
using namespace std;
int main()
{
	int a, b, c, var;
	cin >> a >> b >> c >> var;
	//var це варіант. При var=0 виконується умова а
	a = a ^ b;
	b = b ^ c;
	
	if(var==0)
	{
		c = a ^ (b ^ c); //c => a
		b = b ^ (a ^ c); //b => c
		a = a ^ c; //a => b
		
	}
	else
	{
		a = a ^ c;
		b = (a ^ c) ^ (b ^ c); //b => a
		c = (b ^ (a ^ c)); //c => b
		a = a ^ b ^ c;
	}
	cout << a << b << c;
	return 0;
}
