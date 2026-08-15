#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	double n, b, count = 0;		cin >> n >> b;
	double buf, minus, bminus=n;
	
	
	for(count; (count <= 1000) && (n > 0); count++)
	{
		n += trunc(n*(double)(b/100));
		
		if(count == 2)
		{
			n -= bminus;	buf = n;
			minus = trunc(bminus*(b/100));
			bminus += minus;
		}
		else if(count > 2)
		{
			if((int)count % 3 == 0 && count > 3)
			{
				//bminus = buf;
			}
			if((int)count % 3 == 0)
			{
				minus = bminus*(b/100);
				//buf = n;
			}
			cout << "d" << minus << "d";
			n -= minus;
			minus = bminus*(b/100);
			bminus += minus;
		}
		cout << n << endl;
	}
	if(count > 1000)
	{
		cout << "live";
	}
	else
	{
		cout << count;
	}
	return 0;
}
