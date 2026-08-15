#include <iostream>
using namespace std;
int main()
{
	int a, b, c, var;
	cin >> a >> b >> c >> var;
	//var це варіант. При var=0 виконується умова а
	a = a+b+c;
	
	if(var==0)
	{
		c = a-(b+c); //c => a
		b = a-(c+b); //b => c
		a = a-(c+b); //a => b
		
	}
	else
	{
		b = a-(b+c); //b => a
		c = a-(b+c); //c => b
		a = a-(b+c); //a => c
	}
	cout << a << b << c;
	return 0;
}
