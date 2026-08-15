#include <iostream>
using namespace std;

int main()
{
	int k, m, n;
	cin >> k >> m >> n;
	
	if(n-k >= 1)
	{
		cout << n*m;
	}
	else if(k >= n){
		cout << m*2;
	}
	return 0;
}
