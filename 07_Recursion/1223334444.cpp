#include <iostream>
#include <cmath>
using namespace std;

/*
 1 2 2 3 3 3 4 4 4 4 5 5 5 5 5
 
 end 1 = 1
 end 2 = 2+1
 end 3 = 3+2+1
 end 4 = 4+3+2+1
 end 5 = 5+4+3+2+1
 
 
 end = (2+n-1)/2 * n
 start = (2+(n-1)-1)/2 * (n-1)  +  1
*/

int my_round(double a)
{
	if(a-(int)a > 0)
		return a+1;
	else
		return a;
}

int get_pos(int p)
{
	double d1 = 1+4*(2*p); 
	
	return my_round(( (double)(-1+sqrt(d1))/2));
}

int main()
{
	int pos;	cin >> pos;
	
	cout << get_pos(pos);
	return 0;
}
