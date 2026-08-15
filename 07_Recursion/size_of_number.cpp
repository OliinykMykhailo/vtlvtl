#include <iostream>
using namespace std;

bool flg(true);
int minimal(0);

double pow(double b, unsigned int e) {
       double v = 1.0;
       while(e != 0) {
              if((e & 1) != 0) {
                     v *= b;
              }
              b *= b;
              e >>= 1;
       }
       return v;
}	//fast binary power


/*int size_of_num_1(int n)
{
	int i = 1;
	while((int)(n/pow(10, i)) != 0)
		i++;
	return i;
}

int size_of_num_2(int n)
{
	return (int)log10(n)+1;
}
number length search algorithms*/

int check(int n, int s)
{
	int sum = 0, mult = 1;
	
	for(int i = 0; i < s; i++)
	{
		sum += (int)(n/pow(10, i))%10;
		mult *= (int)(n/pow(10, i))%10;
	}
	if(sum == mult)
	{
		if(::flg == true)
		{
			::flg = false;
			::minimal = n;
		}
		return 1;
	}
	return 0;
}

int main()
{
	int inp, count=0;	cin >> inp;
	
	for(int i = (inp > 1) ? pow(10, inp-1) : 0; i < pow(10, inp); i++)
	{
		count += check(i, inp);
	}
	printf("%i %i", count, ::minimal);
	return 0;
}
