#include <iostream>
using namespace std;

int main()
{
	int l, k, n, s=0;
	cin >> n >> l >> k;
	for(int i=0; i < n; i++)
		s+=l+k*i;
	cout << s;
	
	//or
	//cout << (2*l+k*(n-1))*(n/2);
	return 0;
}
