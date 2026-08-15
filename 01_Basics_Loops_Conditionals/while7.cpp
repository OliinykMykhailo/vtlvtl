#include <iostream>
using namespace std;

int main()
{
	int num, fi1=1, fi2=0;
	cin >> num;
	
	for(int i = 0; i < num-1; i++)
	{
		fi1 = fi1+fi2;
		fi2 = fi1-fi2;
	}
	cout << fi1;
	return 0;
}
