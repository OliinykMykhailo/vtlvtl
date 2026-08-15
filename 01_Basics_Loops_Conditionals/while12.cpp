#include <iostream>
using namespace std;

int main()
{
	int num, fir=0, sec=0, i=0, h=0, maxx=0;
	cin >> num;
	
		while(num)
		{
			if(h%2==0)
			{
				fir = num;
			}
			else
			{
				sec = num;
			}
			
			if((fir == sec) && fir != 0 )
			{
				i++;
			}
			else if(fir != 0 && sec !=0)
			{
				i=0;
			}
			cin >> num;
			maxx = max(maxx, i);
			h++;
		}
		cout << maxx+1;
	return 0;
}
