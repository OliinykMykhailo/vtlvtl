#include <iostream>
using namespace std;

int main()
{
	int y1, m1, d1, y2, m2, d2;
	
	cin >> y1 >> m1 >> d1 >> y2 >> m2 >> d2;
	
	if(!(y1-y2 + m1-m2 + d1-d2))
		cout << "equal";
	else if(y1>y2 || (y1 == y2 && (m1>m2 || (m1==m2 && d1 > d2) ) ) )
		cout << 2;
	else
		cout << 1;
		
	return 0;
}
