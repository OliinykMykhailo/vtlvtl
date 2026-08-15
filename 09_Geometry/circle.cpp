#include <iostream>
using namespace std;

int main()
{
	int i=0;
	float d=0.1, m;
	
	cin >> m;
	
	while(d<=(m/100))
	{
		if(i%2==0)
		{
			d+=0.2;
		}
		else
		{
			d+=0.1;
		}
		cout << d << " ";
		i++;
	}
	cout << i;
	return 0;
}
