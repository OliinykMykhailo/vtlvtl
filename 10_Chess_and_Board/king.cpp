#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	int x1, y1, x2, y2;
	cin >> x1 >> y1 >> x2 >> y2;
	
	if(((x2-1 == x1 || x2+1 == x1) && (y2-1 == y1 || y2+1 == y1)) || (x2 == x1 && (y2-1 == y1 || y2+1 == y1)) || (y2 == y1 && (x2-1 == x1 || x2+1 == x1)))
	cout << "YES";
	else
	cout << "NO";
	
	//OR
	
	if((x1 == x2 && abs(y1-y2) == 1) || (y1 == y2 && abs(x1-x2) == 1) || (abs(x1-x2) == 1 && abs(y1-y2) == 1))
	cout << "YES";
	else
	cout << "NO";
	return 0;
}
