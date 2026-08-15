#include <iostream>
#include <cmath>
using namespace std;

int my_round(double a)
{
	if((int)(a*10)%10 > 5)
	{
		return (int)a+1;
	}
	else
	{
		return (int)a;
	}
}

int main()
{
	int n, t1, t2, t3;
	cin >> n;
	
	t3 = n/60;
	
	if(n%60 >= 9)
	{
		t2 = (n-t3*60 < 0) ? 0 : my_round((double)(n%60)/10);
		t1 = (n-(t3*60+t2*10) < 0) ? 0 : n-(t3*60+t2*10);
	}
	else
	{
		t1 = n%60;
		t2 = 0;
	}
	if((double)((n/60)+1)*440 > t3*440+t2*125+t1*15 && t3*60 + t2*10 + t1 >= n)
	{
		t3 = n/60;
	}
	else
	{
		t3 = (n/60)+1;
		t1 = 0;
		t2 = 0;
	}
	
	cout << t1 << " " << t2 << " " << t3;
	return 0;
}
