#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main()
{
	int n, i1=0, i2=0, delt=0;
	vector<int> vec;
	
	cin >> n;
	
		while(n)
		{
			vec.push_back(n);
			cin >> n;
		}
		
	for(int i = 1; i < vec.size()-1; i++)
	{
		if(vec[i-1] < vec[i] && vec[i] > vec[i+1])
		{
			if(i1 == 0)
			{
				i1 = i;
			}
			else{
				i2 = i;
			}
			
			if(i1 != 0 && i2 != 0)
			{
				if(delt == 0)
				{
					delt = abs(i1-i2);
				}
				else
				{
					delt = min(abs(i1-i2), delt);
				}
			
				
				i1 = i1 ^ i2;
				i2 = i1 ^ i2;
				i1 = i1 ^ i2;
				
				i2 = 0;
			}
		}
		
	}
	
	cout << delt;
	
	return 0;
}
