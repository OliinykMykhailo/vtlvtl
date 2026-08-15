#include <iostream>

using namespace std;

int main()
{
	int a, b, res;
	cin >> a >> b;
	
	if(a%2 != 0 && b%2 == 0) res = (2*a + 2 + 2*((b-a+1)/2 - 1))*(((b-a+1)/2) / 2)   -   (2*a + 2*((b-a+1)/2 - 1))*(((b-a+1)/2) / 2);
	
	cout << res;
	
	return 0;
}
