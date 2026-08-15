#include <iostream>
using namespace std;

int main()
{
	int k;
	cin >> k;
	
	if(k != 1 && k != 2 && k != 4 && k != 7)
	{
		cout << "YES";
	}
	else{
		cout << "NO";
	}
	return 0;
}
