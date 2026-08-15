#include <iostream>
using namespace std;

int main()
{
	int a, i=1;
	cin >> a;
	
	while(i*i <= a)
	{
		cout << i*i << " ";
		i++;
	}
	return 0;
}
