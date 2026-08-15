#include <iostream>
#include <cmath>
using namespace std;

double logb(double a, double base)
{
   return log(a) / log(base);
}


int main()
{
	double sum=0, num;		cin >> num;
	
	for(int i = 0; sum <= 1.892; i++)
	{
		sum += 1/(pow(num, i));
		if(sum > 1.892)
		{
			cout << i+1;
			break;
		}
	}
	
	//or
	cout << endl;
	cout << ceil(logb(((1.892*(0.5-1))+1), 0.5));
	return 0;
}
