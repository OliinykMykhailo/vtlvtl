#include <iostream>
using namespace std;

int main()
{
	int k;	cin >> k;
	
	if(k == 1)
	{
		cout << "YES"; return 0;
	}
		
	if(k%4 != 0 && k > 0)
		cout << "NO";
	else
		cout << "YES";
	return 0;
}
