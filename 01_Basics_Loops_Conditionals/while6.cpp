#include <iostream>
using namespace std;

int main()
{
	int num, minn=0, maxx=0;
	
	cin >> num;
	
		while(num)
		{
			if(num >= maxx)
			{
				minn = maxx ^ minn;
				maxx = minn ^ maxx;
				minn = minn ^ maxx;
				
				maxx = num;
				
			}
			else if(num >= minn)
			{
				minn = num;
			}
			cin >> num;
		}
		cout << minn;
	return 0;
}
