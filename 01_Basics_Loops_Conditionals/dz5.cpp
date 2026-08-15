#include <iostream>
using namespace std;

int main()
{
	int n;	cin >> n;
	
	if((n/100000)%10 + (n/10000)%10 + (n/1000)%10 == (n/100)%10 + (n/10)%10 + n%10)
	{
		cout << "true";
	}
	else
	{
		cout << "false";
	}
	return 0;
}
