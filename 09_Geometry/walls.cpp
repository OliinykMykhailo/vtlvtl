#include <iostream>
using namespace std;
int main()
{
	int n, l, w, h, s=0, ban;
	
	cin >> n;
	for(int i = 0; i < n; i++)
	{
		cin >> l >> w >> h;
		s = 2*h*(l+w);
		if(s%16==0)
		{
			ban = s/16;
		}
		else
		{
			ban = (s/16)+1;
		}
		
		cout << ban;
	}
	return 0;
}
