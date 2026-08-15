#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	int a, i=0;
	cin >> a;
	
	while(pow(2, i) <= a)
	{
		if(pow(2, i) == a)
		{
			cout << "YES";
			return 0;
		}
		i++;
	}
	cout << "NO";
	return 0;
}
