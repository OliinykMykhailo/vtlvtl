#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int xh, xm, th, tm, u1, u2, resh, resm, resd=0;
	cin >> xh >> xm >> th >> tm >> u1 >> u2;
	
	if((abs(u1-u2)+th) % 24 == 0)
	{
		resd = (abs(u1-u2)+th) / 24;
		resh = xh;
		resm = xm;
	}
	else{
		resh = xh+th+(abs(u1-u2));
		resm = xm;
	}
	cout << resh << " " << resm << " " << resd;
	return 0;
}
