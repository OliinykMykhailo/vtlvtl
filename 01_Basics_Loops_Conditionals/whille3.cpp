#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	int a, i=0;
	cin >> a;
	
	while(pow(2, i) <= a)
	{
		cout << pow(2, i) << " ";
		i++;
	}
	return 0;
}
