#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int a, b, c;
	
	cin >> a >> b >> c;
	
	if(abs(a-b) < c && c < a+b)
	{
		cout << "possible";
		return 0;
	}
	
	//or
	
	if(a+b > c && a+c > b && b+c > a)
	{
		cout << "possible";
	}
	
	return 0;
}
