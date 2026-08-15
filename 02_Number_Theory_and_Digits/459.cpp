#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int a, b;
	
	cin >> a >> b;
	
	for(int i = 0; i < 4; i++)
	{
		if((int)(a/pow(10, i))%10 == b)
		{
			cout << "founded: " << i;
			return 0;
		}
	}
	cout << "didn't founded";
	return 0;
}
