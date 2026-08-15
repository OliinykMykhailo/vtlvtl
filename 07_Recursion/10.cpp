#include <iostream>
#include <cmath>
using namespace std;

int size_num(int n)
{
	int i = 0;
	while(n != (n % (int)(pow(10, i))))
	{
		i++;
	}
	return i;
}
int bigger_num(int n)
{
	int rez=0;
	for(int i = 0; i < size_num(n); i++)
	{
		if(rez < (n%(int)pow(10, i+1))/pow(10, i))
		{
			rez = (n%(int)pow(10, i+1))/pow(10, i);
		}
	}
	return rez;
}
int main()
{
	int numb;	cin >> numb;
	int max = bigger_num(numb);
	
	for(int i = 0; i < size_num(numb); i++)
	{
		if((int)((numb%(int)pow(10, i+1))/pow(10, i)) == max)
		{
			cout << i << " ";
		}
	}
	return 0;
}
