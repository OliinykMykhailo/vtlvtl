#include <iostream>
#include <cmath>
using namespace std;

/*int* ero(int n)
{
	int* arr = new int[n];
	
	for(int i = 0; i < n; i++)
	{
		arr[i] = i;
	}
	
	for(int j = 2; j < n; j++)
	{
		if(arr[j] == 0)
		{
			continue;
		}
		else
		{
			for(int q = j; q < n; q+=j)
			{
				arr[q+j] = 0;
			}
		}
		
	}
	
	return arr;
}*/

int prime[117] = {2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97,101,103,107,109,113,127,131,137,139,149,151,157,163,167,173,179,181,191,193,197,199,211,223,227,229,233,239,241,251,257,263,269,271,277,281,283,293,307,311,313,317,331,337,347,349,353,359,367,373,379,383,389,397,401,409,419,421,431,433,439,443,449,457,461,463,467,479,487,491,499,503,509,521,523,541,547,557,563,569,571,577,587,593,599,601,607,613,617,619,631,641,643};

/*unsigned long long divi(unsigned long long a, unsigned long long count=1, unsigned long long del=1)
{
	if(a%(del+1) == 0)
	{
		return divi(a, count+1, del+1);
	}
	else if(a == del)
	{
		return count;
	}
	else
	{
		return divi(a, count, del+1);
	}
}*/

/*unsigned long long divi(unsigned long long a)
{
	unsigned long long res=1, buf=2, temp=0, d=2, i = buf;
	
	while(a > 1)
	{
		if(a%buf == 0)
		{
			a /= buf;
			temp++;
			if(a%buf != 0)
			{
				res *= (temp+1);
				temp = 0;
			}
		}
		else
		{
			while((i+1)%d != 0)
			{
				d++;
			}
			if(d == (i+1))
			{
				buf = (i+1);
				i = buf;
			}
			else
			{
				i++;
			}
			d=2;
		}
	}
	return res;
}*/

unsigned long long divi(unsigned long long a)
{
	unsigned long long res=1, temp=0, buf=2, i=0;
	
	while(a > 1)
	{
		if(a%buf == 0)
		{
			a /= buf;
			temp++;
			if(a%buf != 0)
			{
				res *= (temp+1);
				temp = 0;
			}
		}
		else
		{
				buf = prime[i+1];
				i++;
		}
	}
	return res;
}

int main()
{
	while(true)
	{
	unsigned long long k, i;		cin >> k;
	
	if(k%2 == 0)
	{
		i = k-2;
		while(divi(i)/2 + divi(i)%2 != k) //round for ostacha pri dileni na 2
		{
			i += k-2;
		}
	}
	else
	{
		i = k+1;
		while(divi(i)/2 + divi(i)%2 != k) //round for ostacha pri dileni na 2
		{
			i += k+1;
		}
	}
	
	cout << i << endl;
	}
	return 0;
}
