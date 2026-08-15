#include <iostream>
using namespace std;

int main()
{
	int a, n;		cin >> n;
	int counter = n;
	
	
	for(int j = 0; j < n; j++)
	{
		cin >> a;
		
		if(a < j+1)
		{
			counter--;
		}
	}
	
	cout << counter;
	return 0;
}
