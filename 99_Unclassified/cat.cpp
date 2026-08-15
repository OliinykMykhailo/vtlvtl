#include <iostream>
using namespace std;
int main()
{
	int n, a, min=0, max=0, sum=0;
	cin >> n;
	for(int i = 0; i<n && n<=100; i++)
	{
		cin >> a;
		if(a>1000) return 0;
		if(a>max)
		 max=a;
		if(a<min || i==0)
		 min=a;
		sum+=a;
	}
	cout << max << " " << min << " " << sum;
	return 0;
}
