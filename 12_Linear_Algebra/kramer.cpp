#include <iostream>
#include <sstream>
#include <string>
using namespace std;

/*string diofant(int k1, int k2, int res)
{
	double x, y;
	for(int i = 0; i < k1; i++)
	{
		if((-1*k2*i+res)%k1 == 0)
		{
			y = i;
			x = (-1*k2*i+res)/k1;
			break;
		}
		
	}
	ostringstream ostr;
	ostr << x;
	return ostr.str();
}*/

int main()
{
	double arr[6], x, y, d1, d2, d3;
	
	for(int i = 0; i < 6; i++)
	{
		cin >> arr[i];
	}
	
	d1 = arr[0]*arr[3] - arr[1]*arr[2];
	d2 = arr[4]*arr[3] - arr[1]*arr[5];
	d3 = arr[0]*arr[5] - arr[4]*arr[2];
	
		if(d1 == 0)
		{
			if((d2 != 0 || d3 != 0))
			{
				cout << 0;
			}
			else if(arr[0] == 0 && arr[1] == 0 && arr[2] == 0 && arr[3] == 0)
			{
				if(arr[4] == 0 && arr[5] == 0)
				{
			  		cout << 5;
			  	}
			  	else 
			  	{
			  		cout << 0 << "hh";	
				}
			}
			else if(arr[1] == 0 && arr[3] == 0)
			{
				if(arr[0] == 0)
				{
					cout << 3 << " " << arr[5]/arr[2];
				}
				else
				{
					cout << 3 << " " << arr[4]/arr[0];
				}
			}
			else if(arr[0] == 0 && arr[2] == 0)
			{
				if(arr[1] == 0)
				{
					cout << 4 << " " << arr[5]/arr[3];
				}
				else
				{
					cout << 4 << " " << arr[4]/arr[1];
				}
			}
			else if(arr[1] == 0)
			{
				cout << 1 << " " << -(arr[2]/arr[3]) << " " << arr[5]/arr[3];
			}
			else if (arr[1] != 0)
			{
				cout << 1 << " " << -(arr[0]/arr[1]) << " " << arr[4]/arr[1];
			}
			
		}
		else
		{
			cout << 2 << " " << d2/d1 << " " << d3/d1;
		}
	return 0;
}
