#include <iostream>
using namespace std;

int main()
{
	double a,b,c,d,s,t,u;	cin >> a >> b >> c >> d >> s >> t >> u;
	
	//sx + ty + u = 0 		y = -(sx + u)/t
	
	
	if((b < -1*(s*a + u)/t && d > -1*(s*c + u)/t) ||  (b > -1*(s*a + u)/t && d < -1*(s*c + u)/t))
	{
		cout << "true";
	}
	else
	{
		cout << "false";
	}
	return 0;
}
