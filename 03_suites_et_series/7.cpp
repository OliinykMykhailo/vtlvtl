#include <iostream>
using namespace std;

int main()
{
	int inp=1, count1=0, count2=0;
	
	while(inp != 0)
	{
		cin >> inp;
		count1++;
		(inp%3 == 0 && inp != 0) ? count2++ : 0;
	}
	cout << count1-1 << " " << count2;
	return 0;
}
