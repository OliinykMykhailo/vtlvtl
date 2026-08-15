#include <iostream>
#include <math.h>
using namespace std;

long long int create_num(int nq)
{
	long long res = 0;
	int size = (int)(log10(nq)) + 1, j = size*2 - 1;
	
	for(int i = 0; i < size; i++)
	{
		res += (pow(10, j))*( (nq / (int)(pow(10, size-1-i))) % 10 ) + (i+1)*(pow(10, j-1));
		j -= 2;
	}
	
	return res;
}

int main()
{
	int n;		cin >> n;
	
	cout << create_num(n);
	return 0;
}
