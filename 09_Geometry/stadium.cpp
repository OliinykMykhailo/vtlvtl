#include <iostream>
using namespace std;

int main()
{
	double sum, time, all, one;
	cout << "input length of all stadium" << endl;	cin >> all;
	cout << "input length of one circle" << endl;	cin >> one;
	for(int i = 0; i < all/one; i++)
	{
		cin >> time;
		sum += time/one * 2;
		if(i+1 == all/one)
		{
			cout << sum/(i+1);
		}
	}
	return 0;
}
