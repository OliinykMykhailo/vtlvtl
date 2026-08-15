#include <iostream>
using namespace std;

int main()
{
	int n, sum = 0; 	cin >> n;
	bool f = false;
	
	for(int i = 0; i <= n; i++)
	{
		for(int j = i-1; j >= 0; j--)
		{
			if(j == 0)
			{
				if(i == sum)
				{
					cout << " " << i;
					
					if(!f)
						f = true;
				}
			}
			else if(i%j == 0)
			{
				sum += j;
			}
		}
		sum = 0;
	}
	
	if(!f)
		cout << 0;
	
	return 0;
}
