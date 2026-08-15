#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int x1, y1, x2, y2;
	cin >> x1 >> y1 >> x2 >> y2;
	
	if(y1 == y2 || x1 == x2)
	{
		cout << "NO";
	}
	else
	{
		if(abs(x1-x2) == abs(y1-y2))
		{
		cout << "NO";
		}
		else
		{
			if((abs(x2-x1) == 2 && abs(y2-y1) == 1) || (abs(y2-y1) == 2 && abs(x2-x1) == 1))
			{
				cout << "YES";
			}
			else
			{
				cout << "NO";
			}
		}
		
	}
	
	
	//OR
	
	
			if((abs(x2-x1) == 2 && abs(y2-y1) == 1) || (abs(y2-y1) == 2 && abs(x2-x1) == 1))
			{
				cout << "YES";
			}
			else
			{
				cout << "NO";
			}
			
			
	return 0;
}
