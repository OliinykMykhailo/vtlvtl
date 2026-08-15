#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	cout.precision(12);
	
	double n=0, x1, sumsq=0, sum=0, sigma=0;
	cin >> x1;
	
		while(x1)
		{
			sum += x1;
			sumsq += pow(x1, 2);
			n++;
			
			cin >> x1;
		}
		sigma = sqrt( sumsq - ( pow((sum), 2) / n ) ) / sqrt(n - 1);
		cout << sigma;
	return 0;
}
