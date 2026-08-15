#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	for(int i = 10; i <= 99; i++)
	{
		if(sqrt(i + (i%10)*10 + (i%100)/10) == (int)(sqrt(i + (i%10)*10 + (i%100)/10)))
		{
			cout << i << " ";
		}
	}
	
	//abo
	cout << endl;
	
	for(int i = 10; i <= 99; i++)
	{
		if(i + (i%10)*10 + (i%100)/10 == 121)
		{
			cout << i << " ";
		}
	}
	return 0;
}
