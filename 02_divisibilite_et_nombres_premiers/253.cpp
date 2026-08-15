#include <iostream>
using namespace std;

int main()
{
	int n, m;	cin >> n >> m;
	bool g = false;
	
	for(int i = 1; i <= min(n, m); i++)
	{
		if(n%i==0 && m%i == 0)
		{
			if(!g && i != 1){g = true;}
			
			cout << i << " ";
		}
	}
	
	if(!g)
	{
		cout << " - chisla vzaemno prosti";
	}
	return 0;
}
