#include <iostream>
using namespace std;

int main()
{
	int n, c=0, s=0;		cin >> n;
	
	while(s <= n)
	{
		c++;
		s += c; 
	}
	
	cout << c-1;
	
	return 0;
}
